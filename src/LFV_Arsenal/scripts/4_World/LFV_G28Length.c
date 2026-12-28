


class TK_417_HK_G28_Buffer_Tube_StockAdapter extends AK_PlasticBttstck
{
	protected static const int LFV_G28_EXTENDED = 1048576;

	bool LFV_G28SetExtended(bool extended)
	{
		if (!g_Game || !g_Game.IsServer() || IsRuined()) return false;
		if (GetType() != "TK_417_HK_G28_Buffer_Tube_StockAdapter") return false;
		if (IsVariableSet(LFV_G28_EXTENDED) == extended) return false;
		float phase = GetAnimationPhase("lfv_g28_length");
		if (extended)
		{
			if (phase != 0.0) return false;
			SetVariableMask(LFV_G28_EXTENDED);
			SetAnimationPhase("lfv_g28_length", 1.0);
		}
		else
		{
			if (phase != 1.0) return false;
			RemoveItemVariable(LFV_G28_EXTENDED);
			SetAnimationPhase("lfv_g28_length", 0.0);
			SetSynchDirty();
		}
		return true;
	}

	override void AfterStoreLoad()
	{
		super.AfterStoreLoad();
		if (!g_Game || !g_Game.IsServer()) return;
		if (GetType() != "TK_417_HK_G28_Buffer_Tube_StockAdapter") return;
		if (IsVariableSet(LFV_G28_EXTENDED)) SetAnimationPhaseNow("lfv_g28_length", 1.0);
	}
};




class LFV_G28LengthData extends ActionData
{
	EntityAI adapter;
	EntityAI stock;
	ItemBase rifle;
};

class LFV_ActionG28Length extends ActionSingleUseBase
{
	protected bool m_LFVExtend;

	void LFV_ActionG28Length()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
	}

	override void CreateConditionComponents()
	{
		m_ConditionItem = new CCINonRuined();
		m_ConditionTarget = new CCTNone;
	}

	override bool HasTarget()
	{
		return false;
	}

	override ActionData CreateActionData()
	{
		return new LFV_G28LengthData;
	}

	protected bool LFV_CheckLength(PlayerBase actor, ItemBase item, LFV_G28LengthData tx, bool bind)
	{
		if (!actor || !actor.IsAlive() || actor.IsUnconscious() || actor.IsRestrained()) return false;
		if (actor.IsSwimming() || actor.IsClimbingLadder() || actor.IsInVehicle()) return false;
		if (!item || item != actor.GetItemInHands() || item.GetType() != "TK_G28" || item.IsRuined()) return false;
		EntityAI adapter = item.FindAttachmentBySlotName("LFV_StockAdapter");
		if (!adapter || adapter.GetType() != "TK_417_HK_G28_Buffer_Tube_StockAdapter" || adapter.GetHierarchyParent() != item || adapter.IsRuined()) return false;
		EntityAI stock = adapter.FindAttachmentBySlotName("LFV_Stock");
		if (!stock || stock.GetType() != "TK_417_HK_G28_Adjustable_Buttstock_Bttstck" || stock.GetHierarchyParent() != adapter || stock.IsRuined()) return false;
		float phase = adapter.GetAnimationPhase("lfv_g28_length");
		if (m_LFVExtend && phase != 0.0) return false;
		if (!m_LFVExtend && phase != 1.0) return false;
		if (!tx) return true;
		if (bind)
		{
			tx.rifle = item;
			tx.adapter = adapter;
			tx.stock = stock;
			return true;
		}
		return tx.rifle == item && tx.adapter == adapter && tx.stock == stock;
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		return LFV_CheckLength(player, item, null, false);
	}

	override bool Post_SetupAction(ActionData action_data)
	{
		if (!action_data || !super.Post_SetupAction(action_data)) return false;
		LFV_G28LengthData tx = LFV_G28LengthData.Cast(action_data);
		if (!tx || tx.m_Action != this || tx.rifle || tx.adapter || tx.stock) return false;
		return LFV_CheckLength(tx.m_Player, tx.m_MainItem, tx, true);
	}

	override void OnExecuteServer(ActionData action_data)
	{
		if (!g_Game || !g_Game.IsServer()) return;
		LFV_G28LengthData tx = LFV_G28LengthData.Cast(action_data);
		if (!tx || tx.m_Action != this || !LFV_CheckLength(tx.m_Player, tx.m_MainItem, tx, false)) return;
		TK_417_HK_G28_Buffer_Tube_StockAdapter piece = TK_417_HK_G28_Buffer_Tube_StockAdapter.Cast(tx.adapter);
		if (piece) piece.LFV_G28SetExtended(m_LFVExtend);
	}
};

class LFV_ActionG28Extend extends LFV_ActionG28Length
{
	void LFV_ActionG28Extend()
	{
		m_LFVExtend = true;
		m_Text = "#STR_LFV_WB_G28_EXTEND";
	}
};

class LFV_ActionG28Retract extends LFV_ActionG28Length
{
	void LFV_ActionG28Retract()
	{
		m_Text = "#STR_LFV_WB_G28_RETRACT";
	}
};

modded class TK_G28
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(LFV_ActionG28Extend);
		AddAction(LFV_ActionG28Retract);
	}
};
