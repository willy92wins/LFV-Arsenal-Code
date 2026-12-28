














class LFV_EffectBulletGuard
{
	static bool SinHuesoBala(Weapon_Base arma)
	{
		if (arma == null) return false;
		string tipo = arma.GetType();
		if (tipo == "") return false;
		if (!g_Game.ConfigIsExisting("CfgWeapons " + tipo + " LFV_Assembly")) return false;
		vector pos = arma.GetSelectionPositionLS("bullet");
		return (pos[0] == 0.0 && pos[1] == 0.0 && pos[2] == 0.0);
	}
};

modded class Weapon_Base
{
	override void SyncSelectionState(bool has_bullet, bool has_mag)
	{
		if (!LFV_EffectBulletGuard.SinHuesoBala(this))
		{
			super.SyncSelectionState(has_bullet, has_mag);
			return;
		}
		if (has_bullet)
		{
			SelectionBulletShow();
		}
		else
		{
			SelectionBulletHide();
		}
		EffectBulletHide(0);
		if (has_mag)
		{
			ShowMagazine();
		}
		else
		{
			HideMagazine();
		}
	}

	override void ForceSyncSelectionState()
	{
		if (!LFV_EffectBulletGuard.SinHuesoBala(this))
		{
			super.ForceSyncSelectionState();
			return;
		}
		int nMuzzles = GetMuzzleCount();
		for (int i = 0; i < nMuzzles; ++i)
		{
			if (IsChamberFull(i))
			{
				ShowBullet(i);
			}
			else
			{
				HideBullet(i);
			}
			EffectBulletHide(i);
			Magazine mag = GetMagazine(i);
			if (mag)
			{
				ShowMagazine();
			}
			else
			{
				HideMagazine();
			}
		}
	}
};

modded class WeaponChambering_Base
{
	override bool ShowBullet(int muzzleIndex)
	{
		if (!LFV_EffectBulletGuard.SinHuesoBala(m_weapon))
		{
			return super.ShowBullet(muzzleIndex);
		}
		if (m_srcMagazine && !m_srcMagazine.IsSetForDeletion() && m_srcMagazine.GetAmmoCount() > 0)
		{
			if (m_srcMagazine.GetCartridgeAtIndex(0, m_damage, m_type))
			{
				if (LogManager.IsWeaponLogEnable())
				{
					wpnDebugPrint("[wpnfsm] " + Object.GetDebugName(m_weapon) + " WeaponChambering ShowBullet (LFV sin hueso bullet): dmg=" + m_damage + " type=" + m_type);
				}
				m_weapon.SelectionBulletShow();
				m_weapon.ShowBullet(muzzleIndex);
				m_weapon.EffectBulletHide(muzzleIndex);
				return true;
			}
			else
			{
				Error("[wpnfsm] " + Object.GetDebugName(m_weapon) + " WeaponChambering ShowBullet, error - cannot take cartridge from magazine");
			}
		}
		else
		{
			Error("[wpnfsm] " + Object.GetDebugName(m_weapon) + " WeaponChambering ShowBullet, error - no magazine to load from (m_srcMagazine=NULL)");
		}
		return false;
	}
};
