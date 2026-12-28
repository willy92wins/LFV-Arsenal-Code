













class LFV_NestedOptics
{


	static ItemOptics UpperHKV(Weapon_Base rifle, ItemOptics handle)
	{
		if (!rifle || !handle || rifle.GetType() != "TK_G36" || handle.GetType() != LFV_Compat.HKV_CARRY) return null;
		if (rifle.GetAttachedOptics() != handle || rifle.FindAttachmentBySlotName("LFV_ReceiverOptic") != handle) return null;
		ItemOptics upper = ItemOptics.Cast(handle.FindAttachmentBySlotName("LFV_HGOptic"));
		if (!upper || upper.GetType() != LFV_Compat.HKV_RED || upper.GetHierarchyParent() != handle) return null;
		return upper;
	}



	static ItemOptics FindOptics(Weapon_Base weapon)
	{
		if (!weapon)
			return null;

		ItemOptics direct = weapon.GetAttachedOptics();
		if (direct)
			return direct;

		EntityAI upper = weapon.FindAttachmentBySlotName("LFV_UpperReceiver");
		ItemOptics found = FindInSubtree(upper, 4);
		if (found)
			return found;

		EntityAI hg = weapon.FindAttachmentBySlotName("LFV_Handguard");
		found = FindInSubtree(hg, 4);
		if (found)
			return found;

		EntityAI rail = weapon.FindAttachmentBySlotName("LFV_HGRailTop");
		found = FindInSubtree(rail, 4);
		if (found)
			return found;

		GameInventory inv = weapon.GetInventory();
		if (!inv)
			return null;
		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			EntityAI att = inv.GetAttachmentFromIndex(i);
			if (!att || att == upper || att == hg || att == rail)
				continue;
			found = FindInSubtree(att, 4);
			if (found)
				return found;
		}
		return null;
	}

	static ItemOptics FindInSubtree(EntityAI node, int maxDepth)
	{
		if (!node)
			return null;

		ItemOptics asOptic = ItemOptics.Cast(node);
		if (asOptic)
			return asOptic;

		if (maxDepth <= 0)
			return null;

		GameInventory inv = node.GetInventory();
		if (!inv)
			return null;

		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			EntityAI child = inv.GetAttachmentFromIndex(i);
			if (!child)
				continue;
			ItemOptics found = FindInSubtree(child, maxDepth - 1);
			if (found)
				return found;
		}
		return null;
	}

	static bool IsNestedOptics(Weapon_Base weapon, ItemOptics optic)
	{
		if (!weapon || !optic)
			return false;
		if (weapon.GetAttachedOptics() == optic)
			return false;
		return FindOptics(weapon) == optic;
	}

	static Weapon_Base FindOwnerWeapon(EntityAI node)
	{
		EntityAI cur = node;
		for (int hop = 0; hop < 6 && cur != null; hop++)
		{
			cur = cur.GetHierarchyParent();
			Weapon_Base wb = Weapon_Base.Cast(cur);
			if (wb)
				return wb;
		}
		return null;
	}
};

modded class Weapon_Base
{
	override bool CanEnterIronsights()
	{
		ItemOptics direct = GetAttachedOptics();
		if (direct && direct.GetType() == LFV_Compat.HKV_CARRY)
		{
			if (!LFV_NestedOptics.UpperHKV(this, direct)) return false;
		}
		if (!direct)
		{
			ItemOptics nested = LFV_NestedOptics.FindOptics(this);
			if (nested)
			{
				if (nested.GetType() == LFV_Compat.HKV_CARRY) return false;
				return nested.HasWeaponIronsightsOverride();
			}
		}
		return super.CanEnterIronsights();
	}

	override void OnItemLocationChanged(EntityAI old_owner, EntityAI new_owner)
	{
		super.OnItemLocationChanged(old_owner, new_owner);

		if (old_owner != new_owner && PlayerBase.Cast(new_owner) && GetType() == "TK_G36")
		{
			ItemOptics handleHKV = GetAttachedOptics();
			if (handleHKV && handleHKV.GetType() == LFV_Compat.HKV_CARRY) SetWasIronSight(false);
		}
		PlayerBase player;
		if (PlayerBase.CastTo(player, old_owner) && !GetAttachedOptics())
		{
			ItemOptics nested = LFV_NestedOptics.FindOptics(this);
			if (nested)
			{
				player.SwitchOptics(nested, false);
			}
		}
	}

	override void HideWeaponBarrel(bool state)
	{
		super.HideWeaponBarrel(state);
		if (!g_Game.IsDedicatedServer() && !GetAttachedOptics() && m_weaponHideBarrelIdx != -1)
		{
			ItemOptics nested = LFV_NestedOptics.FindOptics(this);
			if (nested && !nested.AllowsDOF())
			{
				SetSimpleHiddenSelectionState(m_weaponHideBarrelIdx, !state);
			}
		}
	}
};

modded class DayZPlayerCameraIronsights
{
	override void SetupSightEntities()
	{
		super.SetupSightEntities();
		if (m_weaponUsed && !m_opticsUsed)
		{
			ItemOptics nested = LFV_NestedOptics.FindOptics(m_weaponUsed);
			if (nested)
			{
				m_opticsUsed = nested;
				m_opticsHasWeaponOverride = m_opticsUsed.HasWeaponIronsightsOverride();
			}
		}
		if (m_opticsHasWeaponOverride && m_opticsUsed && m_opticsUsed.GetType() == LFV_Compat.HKV_CARRY)
		{
			if (!LFV_NestedOptics.UpperHKV(m_weaponUsed, m_opticsUsed)) m_opticsHasWeaponOverride = false;
		}
	}
};

modded class DayZPlayerImplement
{
	protected ItemOptics m_LFVHiddenOptic2D = null;
	protected ItemOptics m_LFVHiddenUpperHKV = null;

	protected void LFVRestoreUpperHKV()
	{
		if (!m_LFVHiddenUpperHKV) return;
		m_LFVHiddenUpperHKV.SetInvisible(false);
		m_LFVHiddenUpperHKV = null;
	}

	override void SwitchOptics(ItemOptics optic, bool state)
	{


		if (state && m_CameraIronsight && optic && optic.GetType() == LFV_Compat.HKV_CARRY) SetIronsights(false);
		super.SwitchOptics(optic, state);
		if (!g_Game || g_Game.IsHeadlessOrDedicatedServer())
			return;
		LFVRestoreUpperHKV();
		if (optic && optic.GetType() == LFV_Compat.HKV_CARRY)
		{


			optic.UseWeaponIronsightsOverride(false);
		}
		if (state && optic && !optic.IsSightOnly() && optic.IsUsingOptics2DModel() && optic.GetType().IndexOf("TK_") == 0)
		{
			if (m_LFVHiddenOptic2D && m_LFVHiddenOptic2D != optic)
			{
				m_LFVHiddenOptic2D.SetInvisible(false);
			}
			optic.SetInvisible(true);
			m_LFVHiddenOptic2D = optic;
			if (optic.GetType() == LFV_Compat.HKV_CARRY)
			{
				m_LFVHiddenUpperHKV = LFV_NestedOptics.UpperHKV(Weapon_Base.Cast(GetEntityInHands()), optic);
				if (m_LFVHiddenUpperHKV) m_LFVHiddenUpperHKV.SetInvisible(true);
			}
		}
		else if (!state && m_LFVHiddenOptic2D)
		{
			m_LFVHiddenOptic2D.SetInvisible(false);
			m_LFVHiddenOptic2D = null;
		}
	}

	override void ExitSights()
	{
		ItemOptics nested = null;
		Weapon_Base wb = Weapon_Base.Cast(GetEntityInHands());
		if (wb && !wb.GetAttachedOptics())
		{
			nested = LFV_NestedOptics.FindOptics(wb);
		}
		super.ExitSights();
		LFVRestoreUpperHKV();
		if (nested)
		{
			SwitchOptics(nested, false);
		}
		if (m_LFVHiddenOptic2D)
		{
			m_LFVHiddenOptic2D.SetInvisible(false);
			m_LFVHiddenOptic2D = null;
		}
	}

	protected override array<InventoryItem> OnDrawOptics2D()
	{
		array<InventoryItem> optics = super.OnDrawOptics2D();
		HumanInventory inv = GetHumanInventory();
		if (inv)
		{
			Weapon_Base weaponInHands = Weapon_Base.Cast(inv.GetEntityInHands());
			if (weaponInHands && !weaponInHands.GetAttachedOptics())
			{
				ItemOptics nested = LFV_NestedOptics.FindOptics(weaponInHands);
				if (nested && nested.IsInOptics() && nested.IsUsingOptics2DModel())
				{
					if (!optics)
					{
						optics = {};
					}
					optics.Insert(nested);
				}
			}
		}
		return optics;
	}

	override int CameraHandler(int pCameraMode)
	{


		if (m_CameraOptics && !m_LiftWeapon_player && !IsWeaponObstructionBlockingADS())
		{
			Weapon_Base wb = Weapon_Base.Cast(GetEntityInHands());
			if (wb && !wb.GetAttachedOptics() && LFV_NestedOptics.FindOptics(wb))
			{
				return DayZPlayerCameras.DAYZCAMERA_OPTICS;
			}
		}
		return super.CameraHandler(pCameraMode);
	}

	override void HandleADS()
	{
		bool preADS = m_bADS;
		bool preInSights = (m_CameraIronsight || m_CameraOptics);
		Weapon_Base preWpn = Weapon_Base.Cast(GetEntityInHands());
		ItemOptics preNested = null;
		bool preWasIron = true;
		if (preWpn && !preWpn.GetAttachedOptics())
		{
			preNested = LFV_NestedOptics.FindOptics(preWpn);
			if (preNested)
			{
				preWasIron = preWpn.GetWasIronSight();
			}
		}

		super.HandleADS();

		if (!preNested || !IsAlive())
			return;



		bool enteringADS = (!preInSights && m_bADS) || (preADS != m_bADS);
		if (!enteringADS)
			return;

		HumanItemAccessor hia = GetItemAccessor();
		PlayerBase playerPB = PlayerBase.Cast(this);
		if (!hia || !hia.IsItemInHandsWeapon() || !playerPB)
			return;
		if (playerPB.IsRolling() || GetCommand_Melee2() || GetThrowing().IsThrowingModeEnabled())
			return;
		if (!playerPB.GetWeaponManager() || playerPB.GetWeaponManager().IsRunning())
			return;

		GetMovementState(m_MovementState);
		if (!m_bADS || !m_MovementState.IsRaised() || m_MovementState.m_iMovement == DayZPlayerConstants.MOVEMENTIDX_SPRINT)
			return;
		if (IsLiftWeapon() || IsWeaponObstructionBlockingADS() || !IsRaised() || GetDayZPlayerInventory().IsProcessing() || !IsWeaponRaiseCompleted() || IsFighting())
			return;

		bool canUseIronsights = preWpn.CanEnterIronsights();
		bool wantIron = preWasIron;
		if (wantIron && !canUseIronsights)
		{
			wantIron = false;
		}

		if (!wantIron)
		{
			if (!m_CameraOptics)
			{
				SetIronsights(false);
				SwitchOptics(preNested, true);
			}

			preWpn.SetWasIronSight(false);
			HumanCommandWeapons hcw = GetCommandModifier_Weapons();
			if (hcw && m_CameraOptics)
			{
				hcw.SetADS(true);
			}
		}
		else
		{
			preWpn.SetWasIronSight(true);
		}
	}

	override void HandleWeapons(float pDt, Entity pInHands, HumanInputController pInputs, out bool pExitIronSights)
	{
		Weapon_Base weapon = Weapon_Base.Cast(pInHands);
		ItemOptics nested = null;
		float preZero = 0;
		int muzzleIdx = 0;
		if (weapon && !weapon.GetAttachedOptics())
		{
			nested = LFV_NestedOptics.FindOptics(weapon);
			if (nested)
			{
				muzzleIdx = weapon.GetCurrentMuzzle();
				preZero = weapon.GetCurrentZeroing(muzzleIdx);
			}
		}

		super.HandleWeapons(pDt, pInHands, pInputs, pExitIronSights);

		if (!nested)
			return;


		if (nested.IsInOptics() || nested.IsUsingWeaponIronsightsOverride())
		{
			if (pInputs.IsZeroingUp())
			{
				if (weapon.GetCurrentZeroing(muzzleIdx) != preZero)
				{
					weapon.StepZeroingDownAllMuzzles();
				}
				nested.StepZeroingUp();
			}
			if (pInputs.IsZeroingDown())
			{
				if (weapon.GetCurrentZeroing(muzzleIdx) != preZero)
				{
					weapon.StepZeroingUpAllMuzzles();
				}
				nested.StepZeroingDown();
			}
		}


		if (!m_LiftWeapon_player && (m_CameraIronsight || !weapon.CanEnterIronsights() || m_CameraOptics))
		{
			HandleOptic(nested, false, pInputs, pExitIronSights);
		}
	}

	override void HandleOptic(notnull ItemOptics optic, bool inHands, HumanInputController pInputs, out bool pExitOptics)
	{
		if (inHands || Weapon_Base.Cast(optic.GetHierarchyParent()))
		{
			super.HandleOptic(optic, inHands, pInputs, pExitOptics);
			return;
		}




		Weapon_Base ownerWpn = LFV_NestedOptics.FindOwnerWeapon(optic);
		int preFovIdx = optic.GetStepFOVIndex();
		int fovCount = optic.GetStepFOVCount();
		bool wasOptics = m_CameraOptics;
		bool wasIronsight = m_CameraIronsight;

		super.HandleOptic(optic, inHands, pInputs, pExitOptics);

		if (!ownerWpn)
			return;
		UAInterface input = GetInputInterface();
		if (!input)
			return;

		if (input.SyncedPress_ID(UAZoomInOptics))
		{
			bool ctrlIn = input.SyncedPress_ID(UAZoomInOpticsControllerHelper);
			if (wasIronsight && !wasOptics)
			{
				SetIronsights(false);
				SwitchOptics(optic, true);
				optic.SetStepFOVIndex(0);
			}
			else if (wasOptics && ctrlIn && optic.GetStepFOVIndex() <= preFovIdx && ownerWpn.CanEnterIronsights())
			{
				SwitchOptics(optic, false);
				SetIronsights(true);
			}
		}

		if (input.SyncedPress_ID(UAZoomOutOptics))
		{
			bool ctrlOut = input.SyncedPress_ID(UAZoomOutOpticsControllerHelper);
			if (wasOptics && preFovIdx == 0)
			{
				if (ownerWpn.CanEnterIronsights())
				{
					SwitchOptics(optic, false);
					SetIronsights(true);
				}
			}
			else if (ctrlOut && wasIronsight)
			{
				SetIronsights(false);
				SwitchOptics(optic, true);
				if (fovCount > 0)
				{
					optic.SetStepFOVIndex(fovCount - 1);
				}
			}
		}
	}
};
