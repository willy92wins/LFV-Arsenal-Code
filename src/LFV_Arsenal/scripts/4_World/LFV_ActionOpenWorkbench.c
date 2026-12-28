















class LFV_ActionOpenWorkbench extends ActionSingleUseBase
{
	void LFV_ActionOpenWorkbench()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_Text = "#STR_LFV_WB_UI_ENTRAR";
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

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		if (player == null) return false;
		if (item == null || item != player.GetItemInHands()) return false;
		if (!item.IsInherited(Weapon_Base)) return false;

		return LFV_AssemblyConfig.HasProfile(item.GetType());
	}

	override void OnExecuteClient(ActionData action_data)
	{
		if (action_data == null) return;
		if (action_data.m_Player == null) return;
		EntityAI arma = action_data.m_Player.GetItemInHands();
		if (!arma || arma != action_data.m_MainItem || arma.IsRuined()) return;
		if (!LFV_AssemblyConfig.HasProfile(arma.GetType())) return;
		LFV_BancoApertura.Solicitar(arma);
	}
};



modded class Weapon_Base
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(LFV_ActionOpenWorkbench);
	}
};




modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);
		actions.Insert(LFV_ActionOpenWorkbench);
		actions.Insert(LFV_ActionArmytekOn);
		actions.Insert(LFV_ActionArmytekOff);
		actions.Insert(LFV_ActionG28Extend);
		actions.Insert(LFV_ActionG28Retract);
	}
};
