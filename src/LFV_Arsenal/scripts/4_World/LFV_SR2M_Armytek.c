

class TK_LFV_Armytek_Light extends UniversalLight
{

	protected ItemBase m_LFVRoot;
	int m_LFVDetach;

	override bool CanPutAsAttachment(EntityAI parent)
	{
		if (!parent || parent.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount") return false;
		return super.CanPutAsAttachment(parent);
	}

	protected void LFV_Unbind()
	{
		if (m_LFVRoot && m_LFVRoot.GetLightSourceItem() == this)
			m_LFVRoot.RemoveLightSourceItem();
		m_LFVRoot = null;
	}

	void LFV_Stop()
	{
		if (!g_Game || !g_Game.IsServer()) return;

		m_LFVDetach++;
		LFV_Unbind();
		if (!GetCompEM()) return;
		if (GetCompEM().CanSwitchOff()) GetCompEM().SwitchOff();


		if (!GetCompEM().IsSwitchedOn() && GetCompEM().GetPreviousSwitchState())
			GetCompEM().SwitchOff();
	}

	void LFV_Start(ItemBase gun)
	{
		if (!g_Game || !g_Game.IsServer() || !gun || !GetCompEM()) return;
		if (gun.GetLightSourceItem() && gun.GetLightSourceItem() != this) return;

		m_LFVRoot = gun;
		gun.AddLightSourceItem(this);
		GetCompEM().SwitchOn();
		if (!GetCompEM().IsSwitchedOn()) LFV_Unbind();
	}

	override void OnWasAttached(EntityAI parent, int slot_id)
	{
		super.OnWasAttached(parent, slot_id);
		LFV_Stop();
	}

	override void OnWasDetached(EntityAI parent, int slot_id)
	{
		super.OnWasDetached(parent, slot_id);
		LFV_Stop();
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached(item, slot_name);
		if (slot_name == "BatteryD" || Battery9V.Cast(item)) LFV_Stop();
	}

	override void AfterStoreLoad()
	{
		super.AfterStoreLoad();
		EntityAI holder = GetHierarchyParent();
		if (holder && holder.GetType() == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount")
			LFV_Stop();
	}

	override void EEDelete(EntityAI parent)
	{
		LFV_Unbind();
		super.EEDelete(parent);
	}
};


class TK_SR2M_Tochmash_Med_Rail_Mount extends AK_RailHndgrd
{
	static void LFV_StopRing(EntityAI ring)
	{
		if (!ring || ring.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount") return;
		TK_LFV_Armytek_Light light = TK_LFV_Armytek_Light.Cast(ring.FindAttachmentBySlotName("LFV_Tactical"));
		if (light && light.GetType() == "TK_LFV_Armytek_Light") light.LFV_Stop();
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached(item, slot_name);
		if (slot_name == "LFV_LightRing") LFV_StopRing(item);
	}

	override void OnWasDetached(EntityAI parent, int slot_id)
	{
		super.OnWasDetached(parent, slot_id);
		LFV_StopRing(FindAttachmentBySlotName("LFV_LightRing"));
	}
};

class LFV_ArmytekData extends ActionData
{
	ItemBase gun;
	EntityAI rail;
	EntityAI ring;
	TK_LFV_Armytek_Light lamp;
	EntityAI cell;
	int detach;
};

class LFV_ActionArmytek extends ActionSingleUseBase
{
	protected bool m_LFVOn;

	override void CreateConditionComponents()
	{
		if (m_LFVOn) m_ConditionItem = new CCINonRuined;
		else m_ConditionItem = new CCIPresent;
		m_ConditionTarget = new CCTNone;
	}

	override bool HasTarget()
	{
		return false;
	}

	override ActionData CreateActionData()
	{
		return new LFV_ArmytekData;
	}


	protected bool LFV_Check(PlayerBase actor, ItemBase item, LFV_ArmytekData tx, bool bind)
	{
		if (!actor || !actor.IsAlive() || actor.IsUnconscious() || actor.IsRestrained()) return false;
		if (!item || item != actor.GetItemInHands() || item.GetType() != "TK_SR2M") return false;
		EntityAI rail = item.FindAttachmentBySlotName("LFV_HGRailTop");
		if (!rail || rail.GetType() != "TK_SR2M_Tochmash_Med_Rail_Mount" || rail.GetHierarchyParent() != item) return false;
		EntityAI ring = rail.FindAttachmentBySlotName("LFV_LightRing");
		if (!ring || ring.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount" || ring.GetHierarchyParent() != rail) return false;
		TK_LFV_Armytek_Light lamp = TK_LFV_Armytek_Light.Cast(ring.FindAttachmentBySlotName("LFV_Tactical"));
		if (!lamp || lamp.GetType() != "TK_LFV_Armytek_Light" || lamp.GetHierarchyParent() != ring || !lamp.GetCompEM()) return false;
		EntityAI cell = lamp.FindAttachmentBySlotName("BatteryD");
		if (m_LFVOn)
		{
			if (actor.IsSwimming() || actor.IsClimbingLadder() || actor.IsInVehicle()) return false;
			if (item.GetLightSourceItem() && item.GetLightSourceItem() != lamp) return false;
			if (item.IsRuined() || rail.IsRuined() || ring.IsRuined() || lamp.IsRuined()) return false;
			if (!cell || cell.GetType() != "Battery9V" || !Battery9V.Cast(cell) || cell.GetHierarchyParent() != lamp || cell.IsRuined()) return false;
			if (!cell.GetCompEM() || lamp.GetCompEM().GetEnergySource() != cell) return false;
			if (!lamp.GetCompEM().CanSwitchOn() || !lamp.GetCompEM().CanWork()) return false;
		}
		else if (!lamp.GetCompEM().CanSwitchOff()) return false;
		if (!tx) return true;
		if (bind)
		{
			tx.gun = item;
			tx.rail = rail;
			tx.ring = ring;
			tx.lamp = lamp;
			tx.cell = cell;
			tx.detach = lamp.m_LFVDetach;
			return true;
		}
		return tx.gun == item && tx.rail == rail && tx.ring == ring && tx.lamp == lamp && tx.cell == cell && tx.detach == lamp.m_LFVDetach;
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		return LFV_Check(player, item, null, false);
	}

	override bool Post_SetupAction(ActionData action_data)
	{
		if (!action_data || !super.Post_SetupAction(action_data)) return false;
		LFV_ArmytekData tx = LFV_ArmytekData.Cast(action_data);
		if (!tx) return false;
		return LFV_Check(tx.m_Player, tx.m_MainItem, tx, true);
	}

	override void OnExecuteServer(ActionData action_data)
	{
		if (!g_Game || !g_Game.IsServer()) return;
		LFV_ArmytekData tx = LFV_ArmytekData.Cast(action_data);
		if (!tx || !LFV_Check(tx.m_Player, tx.m_MainItem, tx, false)) return;
		if (m_LFVOn) tx.lamp.LFV_Start(tx.gun);
		else tx.lamp.LFV_Stop();
	}
};

class LFV_ActionArmytekOn extends LFV_ActionArmytek
{
	void LFV_ActionArmytekOn()
	{
		m_LFVOn = true;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_ITEM_ON;
		m_Text = "#switch_on";
	}
};

class LFV_ActionArmytekOff extends LFV_ActionArmytek
{
	void LFV_ActionArmytekOff()
	{
		m_LFVOn = false;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_ITEM_OFF;
		m_Text = "#switch_off";
	}
};

modded class TK_SR2M
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(LFV_ActionArmytekOn);
		AddAction(LFV_ActionArmytekOff);
	}

	override void EEItemLocationChanged(notnull InventoryLocation oldLoc, notnull InventoryLocation newLoc)
	{
		super.EEItemLocationChanged(oldLoc, newLoc);
		if (oldLoc.GetType() != InventoryLocationType.HANDS) return;
		if (newLoc.GetType() == InventoryLocationType.HANDS && newLoc.GetParent() == oldLoc.GetParent()) return;
		EntityAI rail = FindAttachmentBySlotName("LFV_HGRailTop");
		if (rail && rail.GetType() == "TK_SR2M_Tochmash_Med_Rail_Mount")
			TK_SR2M_Tochmash_Med_Rail_Mount.LFV_StopRing(rail.FindAttachmentBySlotName("LFV_LightRing"));
	}
};
