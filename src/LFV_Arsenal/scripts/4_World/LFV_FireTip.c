



modded class WeaponParticlesOnFire
{


    protected bool LFV_FindVisibleTip(ItemBase weapon, out vector tip)
    {
        EntityAI barrel;
        EntityAI part;
        EntityAI origin;
        vector port;
        string marker = "lfv_fx_tip";

        if (!weapon.MemoryPointExists(marker))
            return false;

        origin = weapon;
        barrel = weapon.FindAttachmentBySlotName("LFV_Barrel");
        part = weapon.FindAttachmentBySlotName("LFV_Muzzle");
        if (barrel)
        {
            if (barrel.MemoryPointExists(marker))
                origin = barrel;
            if (!part)
                part = barrel.FindAttachmentBySlotName("LFV_Muzzle");
        }
        if (part)
        {
            if (part.MemoryPointExists(marker))
                origin = part;
            else if (part.MemoryPointExists("usti hlavne"))
            {
                marker = "usti hlavne";
                origin = part;
            }
            else
                return false;
        }
        port = origin.GetMemoryPointPos(marker);
        if (origin == weapon)
            tip = port;
        else
            tip = weapon.WorldToModel(origin.ModelToWorld(port));

        if (part && origin == part && !barrel && marker == "lfv_fx_tip")
        {
            vector front = weapon.GetMemoryPointPos("lfv_fx_tip");
            if (tip[0] > front[0])
                tip = front;
        }
        return true;
    }




    override vector CheckOrientationOverride(vector local_pos, ItemBase muzzle_owner)
    {
        vector result = super.CheckOrientationOverride(local_pos, muzzle_owner);
        if (!muzzle_owner || (g_Game.IsServer() && g_Game.IsMultiplayer()))
            return result;
        if (m_OverrideDirectionPoint != "" || !muzzle_owner.IsInherited(ItemSuppressor))
            return result;
        if (result != m_OverrideDirectionVector + Vector(0, 0, 270))
            return result;

        switch (muzzle_owner.GetType())
        {
            case "TK_PB_Tochmash_9x18pm_Muzzle":
            case "TK_VAL_Tochmash_Silencer_Suppressor":
            case "TK_ValMod4_NB_Silencer_Suppressor":
            case "TK_9a91_KBP_9a91_Silencer_9x39_Suppressor":
            case "TK_VSS_Tochmash_Silencer_Suppressor":
                return m_OverrideDirectionVector;
        }
        return result;
    }

    override void OnActivate(ItemBase weapon, int muzzle_index, string ammoType, ItemBase muzzle_owner, ItemBase suppressor, string config_to_search)
    {
        vector lip;
        vector previous;
        string point;
        bool mapped = false;
        if (weapon && muzzle_owner == weapon && muzzle_index == 0 && (!g_Game.IsServer() || !g_Game.IsMultiplayer()))
        {
            point = m_OverridePoint;
            point.ToLower();
            if (point == "usti hlavne")
                mapped = LFV_FindVisibleTip(weapon, lip);
        }
        if (mapped)
        {
            previous = m_PositionOffset;
            m_PositionOffset = previous + (lip - weapon.GetSelectionPositionLS(m_OverridePoint));
        }
        super.OnActivate(weapon, muzzle_index, ammoType, muzzle_owner, suppressor, config_to_search);
        if (mapped)
            m_PositionOffset = previous;
    }
}
