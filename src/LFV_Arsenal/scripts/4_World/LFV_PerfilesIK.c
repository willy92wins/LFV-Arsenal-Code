






















































modded class ModItemRegisterCallbacks
{
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);

		pType.AddItemInHandsProfileIK("LFV_Bipod_Base", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/attachments/support/bipod_atlas.anm");
	}

	override void RegisterPistol(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterPistol(pType, pBehavior);


		pType.AddItemInHandsProfileIK("TK_MC255", "LFV_Arsenal/data/mc255/anims/LFV_MC255.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Deagle.anm", "dz/anims/anm/player/reloads/Deagle/w_Deagle_states.anm");
		pType.AddItemInHandsProfileIK("TK_Rhino", "LFV_Arsenal/data/rhino/anims/LFV_Rhino.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Deagle.anm", "dz/anims/anm/player/reloads/Deagle/w_Deagle_states.anm");
		pType.AddItemInHandsProfileIK("TK_RSh12", "LFV_Arsenal/data/rsh12/anims/LFV_RSh12.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Deagle.anm", "dz/anims/anm/player/reloads/Deagle/w_Deagle_states.anm");


		pType.AddItemInHandsProfileIK("TK_SP81", "LFV_Arsenal/data/sp81/anims/LFV_SP81.asi", pBehavior, "dz/anims/anm/player/ik/weapons/flaregun.anm", "dz/anims/anm/player/reloads/Flaregun/w_Flaregun_states.anm");



		pType.AddItemInHandsProfileIK("TK_PB", "LFV_Arsenal/data/pb/anims/LFV_PB.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ij70.anm", "dz/anims/anm/player/reloads/IJ70/w_IJ70_states.anm");
		pType.AddItemInHandsProfileIK("TK_SR1MP", "LFV_Arsenal/data/sr1mp/anims/LFV_SR1MP.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");


		pType.AddItemInHandsProfileIK("TK_Glock17", "LFV_Arsenal/data/glock17/anims/LFV_Glock17.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_GLOCK18C", "LFV_Arsenal/data/glock18c/anims/LFV_GLOCK18C.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_M9A3", "LFV_Arsenal/data/m9a3/anims/LFV_M9A3.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_P226R", "LFV_Arsenal/data/p226r/anims/LFV_P226R.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_MP443", "LFV_Arsenal/data/mp443/anims/LFV_MP443.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_PL15", "LFV_Arsenal/data/pl15/anims/LFV_PL15.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_PM", "LFV_Arsenal/data/pm/anims/LFV_PM.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ij70.anm", "dz/anims/anm/player/reloads/IJ70/w_IJ70_states.anm");
		pType.AddItemInHandsProfileIK("TK_APS", "LFV_Arsenal/data/aps/anims/LFV_APS.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ij70.anm", "dz/anims/anm/player/reloads/IJ70/w_IJ70_states.anm");
		pType.AddItemInHandsProfileIK("TK_M1911A1", "LFV_Arsenal/data/m1911a1/anims/LFV_M1911A1.asi", pBehavior, "dz/anims/anm/player/ik/weapons/1911.anm", "dz/anims/anm/player/reloads/1911/w_1911_states.anm");
		pType.AddItemInHandsProfileIK("TK_USP", "LFV_Arsenal/data/usp/anims/LFV_USP.asi", pBehavior, "dz/anims/anm/player/ik/weapons/1911.anm", "dz/anims/anm/player/reloads/1911/w_1911_states.anm");
		pType.AddItemInHandsProfileIK("TK_FiveSeven", "LFV_Arsenal/data/fiveseven/anims/LFV_FiveSeven.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_DeagleL5", "LFV_Arsenal/data/deagle/anims/LFV_DeagleL5.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
		pType.AddItemInHandsProfileIK("TK_TT", "LFV_Arsenal/data/tt/anims/LFV_TT.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");

		pType.AddItemInHandsProfileIK("TK_Glock19X", "LFV_Arsenal/data/glock19x/anims/LFV_Glock19X.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Glock19.anm", "dz/anims/anm/player/reloads/Glock/w_Glock19_states.anm");
	}

	override void RegisterFireArms(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterFireArms(pType, pBehavior);












		pType.AddItemInHandsProfileIK("TK_M60", "dz/anims/workspaces/player/player_main/weapons/player_main_akm.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_PKM", "dz/anims/workspaces/player/player_main/weapons/player_main_akm.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_M60_v1", "dz/anims/workspaces/player/player_main/weapons/player_main_akm.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_UTES", "dz/anims/workspaces/player/player_main/weapons/player_main_akm.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_VSS", "LFV_Arsenal/data/vss/anims/LFV_VSS.asi", pBehavior, "dz/anims/anm/player/ik/weapons/VSS.anm", "dz/anims/anm/player/reloads/VSS/w_VSS_states.anm");






		pType.AddItemInHandsProfileIK("TK_AK101", "LFV_Arsenal/data/ak101/anims/LFV_AK101.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");



		pType.AddItemInHandsProfileIK("TK_AK103", "LFV_Arsenal/data/ak103/anims/LFV_AK103.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK308", "LFV_Arsenal/data/ak308/anims/LFV_AK308.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK50", "LFV_Arsenal/data/ak50/anims/LFV_AK50.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK74", "LFV_Arsenal/data/ak74/anims/LFV_AK74.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK74M", "LFV_Arsenal/data/ak74m/anims/LFV_AK74M.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AKM", "LFV_Arsenal/data/akm/anims/LFV_AKM.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_AKS74", "LFV_Arsenal/data/aks74/anims/LFV_AKS74.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AKS74U", "LFV_Arsenal/data/aks74u/anims/LFV_AKS74U.asi", pBehavior, "dz/anims/anm/player/ik/weapons/AKS74U.anm", "dz/anims/anm/player/reloads/AK74U/w_AKS74U_states.anm");
		pType.AddItemInHandsProfileIK("TK_NL545", "LFV_Arsenal/data/nl545/anims/LFV_NL545.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_VEPR101", "LFV_Arsenal/data/vepr101/anims/LFV_VEPR101.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_MK47", "LFV_Arsenal/data/mk47/anims/LFV_MK47.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_RPK16", "LFV_Arsenal/data/rpk16/anims/LFV_RPK16.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");



		pType.AddItemInHandsProfileIK("TK_G36", "LFV_Arsenal/data/g36/anims/LFV_G36.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_M4A1", "LFV_Arsenal/data/m4a1/anims/LFV_M4A1.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_MCX300", "LFV_Arsenal/data/mcx/anims/LFV_MCX300.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_MK18", "LFV_Arsenal/data/mk18/anims/LFV_MK18.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_Type20", "LFV_Arsenal/data/type20/anims/LFV_Type20.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_QBZ191", "LFV_Arsenal/data/qbz191/anims/LFV_QBZ191.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_SPEAR", "LFV_Arsenal/data/spear/anims/LFV_SPEAR.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_G28", "LFV_Arsenal/data/g28/anims/LFV_G28.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm", "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
		pType.AddItemInHandsProfileIK("TK_SR25", "LFV_Arsenal/data/sr25/anims/LFV_SR25.asi", pBehavior, "dz/anims/anm/player/ik/weapons/M14_ik.anm", "dz/anims/anm/player/reloads/M14/w_M14_states.anm");
		pType.AddItemInHandsProfileIK("TK_RSASS", "LFV_Arsenal/data/rsass/anims/LFV_RSASS.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_MK17", "LFV_Arsenal/data/mk17/anims/LFV_MK17.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm", "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
		pType.AddItemInHandsProfileIK("TK_SA58", "LFV_Arsenal/data/sa58/anims/LFV_SA58.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm", "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
		pType.AddItemInHandsProfileIK("TK_9A91", "LFV_Arsenal/data/9a91/anims/LFV_9A91.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Vikhr.anm", "dz/anims/anm/player/reloads/Vikhr/w_Vikhr_states.anm");
		pType.AddItemInHandsProfileIK("TK_Val", "LFV_Arsenal/data/val/anims/LFV_Val.asi", pBehavior, "dz/anims/anm/player/ik/weapons/VAL.anm", "dz/anims/anm/player/reloads/VAL/w_VAL_states.anm");
		pType.AddItemInHandsProfileIK("TK_ValMod4", "LFV_Arsenal/data/val_mod4/anims/LFV_ValMod4.asi", pBehavior, "dz/anims/anm/player/ik/weapons/VAL.anm", "dz/anims/anm/player/reloads/VAL/w_VAL_states.anm");
		pType.AddItemInHandsProfileIK("TK_SVD", "LFV_Arsenal/data/svd/anims/LFV_SVD.asi", pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm", "dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");
		pType.AddItemInHandsProfileIK("TK_SVDK", "LFV_Arsenal/data/svdk/anims/LFV_SVDK.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Scout.anm", "dz/anims/anm/player/reloads/Scout/w_scout_states.anm");
		pType.AddItemInHandsProfileIK("TK_M1A", "LFV_Arsenal/data/m1a/anims/LFV_M1A.asi", pBehavior, "dz/anims/anm/player/ik/weapons/M14_ik.anm", "dz/anims/anm/player/reloads/M14/w_M14_states.anm");
		pType.AddItemInHandsProfileIK("TK_MDR", "LFV_Arsenal/data/mdr/anims/LFV_MDR.asi", pBehavior, "dz/anims/anm/player/ik/weapons/aug.anm", "dz/anims/anm/player/reloads/aug/w_aug_states.anm");
		pType.AddItemInHandsProfileIK("TK_RFB", "LFV_Arsenal/data/rfb/anims/LFV_RFB.asi", pBehavior, "dz/anims/anm/player/ik/weapons/fn_fal.anm", "dz/anims/anm/player/reloads/FNFal/w_FNFal_states.anm");
		pType.AddItemInHandsProfileIK("TK_AUG", "LFV_Arsenal/data/aug/anims/LFV_AUG.asi", pBehavior, "dz/anims/anm/player/ik/weapons/aug.anm", "dz/anims/anm/player/reloads/aug/w_aug_states.anm");
		pType.AddItemInHandsProfileIK("TK_ASH12", "LFV_Arsenal/data/ash12/anims/LFV_ASH12.asi", pBehavior, "dz/anims/anm/player/ik/weapons/aug.anm", "dz/anims/anm/player/reloads/aug/w_aug_states.anm");
		pType.AddItemInHandsProfileIK("TK_MP5", "LFV_Arsenal/data/mp5/anims/LFV_MP5.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_MPX", "LFV_Arsenal/data/mpx/anims/LFV_MPX.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_STM9", "LFV_Arsenal/data/stm9/anims/LFV_STM9.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_UMP", "LFV_Arsenal/data/ump/anims/LFV_UMP.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ump.anm", "dz/anims/anm/player/reloads/UMP45/w_UMP45_states.anm");
		pType.AddItemInHandsProfileIK("TK_Vector", "LFV_Arsenal/data/vector/anims/LFV_Vector.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ump.anm", "dz/anims/anm/player/reloads/UMP45/w_UMP45_states.anm");
		pType.AddItemInHandsProfileIK("TK_PP91", "LFV_Arsenal/data/pp91/anims/LFV_PP91.asi", pBehavior, "dz/anims/anm/player/ik/weapons/pm73_IK.anm", "dz/anims/anm/player/reloads/PM73/PM73_states.anm");
		pType.AddItemInHandsProfileIK("TK_PPSH41", "LFV_Arsenal/data/ppsh41/anims/LFV_PPSH41.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_MP7A2", "LFV_Arsenal/data/mp7/anims/LFV_MP7A2.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_P90", "LFV_Arsenal/data/p90/anims/LFV_P90.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_MP9", "LFV_Arsenal/data/mp9/anims/LFV_MP9.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_Uzi", "LFV_Arsenal/data/uzi/anims/LFV_Uzi.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_UziPro", "LFV_Arsenal/data/uzi_pro/anims/LFV_UziPro.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_SR2M", "LFV_Arsenal/data/sr2m/anims/LFV_SR2M.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_RPD", "LFV_Arsenal/data/rpd/anims/LFV_RPD.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");



		pType.AddItemInHandsProfileIK("TK_TOZ106", "LFV_Arsenal/data/toz106/anims/LFV_TOZ106.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Scout.anm", "dz/anims/anm/player/reloads/Scout/w_scout_states.anm");
		pType.AddItemInHandsProfileIK("TK_AA12", "LFV_Arsenal/data/aa12/anims/LFV_AA12.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
		pType.AddItemInHandsProfileIK("TK_Saiga12K", "LFV_Arsenal/data/saiga12k/anims/LFV_Saiga12K.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
		pType.AddItemInHandsProfileIK("TK_AXMC", "LFV_Arsenal/data/axmc/anims/LFV_AXMC.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Scout.anm", "dz/anims/anm/player/reloads/Scout/w_scout_states.anm");
		pType.AddItemInHandsProfileIK("TK_DVL10", "LFV_Arsenal/data/dvl10/anims/LFV_DVL10.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Scout.anm", "dz/anims/anm/player/reloads/Scout/w_scout_states.anm");
		pType.AddItemInHandsProfileIK("TK_M700", "LFV_Arsenal/data/m700/anims/LFV_M700.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Scout.anm", "dz/anims/anm/player/reloads/Scout/w_scout_states.anm");
		pType.AddItemInHandsProfileIK("TK_SAKO", "LFV_Arsenal/data/sako/anims/LFV_SAKO.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Scout.anm", "dz/anims/anm/player/reloads/Scout/w_scout_states.anm");
		pType.AddItemInHandsProfileIK("TK_SV98", "LFV_Arsenal/data/sv98/anims/LFV_SV98.asi", pBehavior, "dz/anims/anm/player/ik/weapons/SV98.anm", "dz/anims/anm/player/reloads/SV98/w_SV98_states.anm");
		pType.AddItemInHandsProfileIK("TK_T5000", "LFV_Arsenal/data/t5000/anims/LFV_T5000.asi", pBehavior, "dz/anims/anm/player/ik/weapons/cz550.anm", "dz/anims/anm/player/reloads/cz550/w_CZ550_states.anm");
		pType.AddItemInHandsProfileIK("TK_VPO215", "LFV_Arsenal/data/vpo215/anims/LFV_VPO215.asi", pBehavior, "dz/anims/anm/player/ik/weapons/cz527.anm", "dz/anims/anm/player/reloads/cz527/w_CZ527_states.anm");
		pType.AddItemInHandsProfileIK("TK_AVT40", "LFV_Arsenal/data/avt40/anims/LFV_AVT40.asi", pBehavior, "dz/anims/anm/player/ik/weapons/svd.anm", "dz/anims/anm/player/reloads/SVD/w_SVD_states.anm");

		pType.AddItemInHandsProfileIK("TK_AK102", "LFV_Arsenal/data/ak102/anims/LFV_AK102.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK104", "LFV_Arsenal/data/ak104/anims/LFV_AK104.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK12", "LFV_Arsenal/data/ak12/anims/LFV_AK12.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AK545", "LFV_Arsenal/data/ak545/anims/LFV_AK545.asi", pBehavior, "dz/anims/anm/player/ik/weapons/ak101.anm", "dz/anims/anm/player/reloads/AK101/w_AK101_states.anm");
		pType.AddItemInHandsProfileIK("TK_AKMS", "LFV_Arsenal/data/akms/anims/LFV_AKMS.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_RD704", "LFV_Arsenal/data/rd704/anims/LFV_RD704.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_VEPR136", "LFV_Arsenal/data/vepr136/anims/LFV_VEPR136.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_Velociraptor", "LFV_Arsenal/data/velociraptor/anims/LFV_Velociraptor.asi", pBehavior, "dz/anims/anm/player/ik/weapons/akm.anm", "dz/anims/anm/player/reloads/AKM/w_akm_states.anm");
		pType.AddItemInHandsProfileIK("TK_ADAR215", "LFV_Arsenal/data/adar215/anims/LFV_ADAR215.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_HK416", "LFV_Arsenal/data/hk416a5/anims/LFV_HK416.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_M16A1", "LFV_Arsenal/data/m16a1/anims/LFV_M16A1.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_M16A2", "LFV_Arsenal/data/m16a2/anims/LFV_M16A2.asi", pBehavior, "dz/anims/anm/player/ik/weapons/M16A2_ik.anm", "dz/anims/anm/player/reloads/m16a2/w_m16a2_states.anm");
		pType.AddItemInHandsProfileIK("TK_Radian", "LFV_Arsenal/data/radian/anims/LFV_Radian.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_TX15", "LFV_Arsenal/data/tx15/anims/LFV_TX15.asi", pBehavior, "dz/anims/anm/player/ik/weapons/m4a1_ik.anm", "dz/anims/anm/player/reloads/M4A1/w_M4A1_states.anm");
		pType.AddItemInHandsProfileIK("TK_VSK94", "LFV_Arsenal/data/vsk94/anims/LFV_VSK94.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Vikhr.anm", "dz/anims/anm/player/reloads/Vikhr/w_Vikhr_states.anm");
		pType.AddItemInHandsProfileIK("TK_SR3M", "LFV_Arsenal/data/sr3m/anims/LFV_SR3M.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Vikhr.anm", "dz/anims/anm/player/reloads/Vikhr/w_Vikhr_states.anm");
		pType.AddItemInHandsProfileIK("TK_SKS", "LFV_Arsenal/data/sks/anims/LFV_SKS.asi", pBehavior, "dz/anims/anm/player/ik/weapons/SKS.anm", "dz/anims/anm/player/reloads/SKS/w_SKS_states.anm");
		pType.AddItemInHandsProfileIK("TK_SAIGA9", "LFV_Arsenal/data/saiga9/anims/LFV_SAIGA9.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp5k.anm", "dz/anims/anm/player/reloads/mp5/w_mp5k_states.anm");
		pType.AddItemInHandsProfileIK("TK_M590", "LFV_Arsenal/data/m590/anims/LFV_M590.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp133.anm", "dz/anims/anm/player/reloads/MP133/w_mp133_states.anm");
		pType.AddItemInHandsProfileIK("TK_MR133", "LFV_Arsenal/data/mr133/anims/LFV_MR133.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp133.anm", "dz/anims/anm/player/reloads/MP133/w_mp133_states.anm");
		pType.AddItemInHandsProfileIK("TK_M870", "LFV_Arsenal/data/m870/anims/LFV_M870.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mp133.anm", "dz/anims/anm/player/reloads/MP133/w_mp133_states.anm");
		pType.AddItemInHandsProfileIK("TK_KS23", "LFV_Arsenal/data/ks23/anims/LFV_KS23.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
		pType.AddItemInHandsProfileIK("TK_M3S90", "LFV_Arsenal/data/benelli/anims/LFV_M3S90.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
		pType.AddItemInHandsProfileIK("TK_MR153", "LFV_Arsenal/data/mr153/anims/LFV_MR153.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
		pType.AddItemInHandsProfileIK("TK_Mosin", "LFV_Arsenal/data/mosin/anims/LFV_Mosin.asi", pBehavior, "dz/anims/anm/player/ik/weapons/mosin9130.anm", "dz/anims/anm/player/reloads/Mosin_1903/w_mosin1903_states.anm");
		pType.AddItemInHandsProfileIK("TK_MXLR", "LFV_Arsenal/data/mxlr/anims/LFV_MXLR.asi", pBehavior, "dz/anims/anm/player/ik/weapons/repeater.anm", "dz/anims/anm/player/reloads/repeater/w_repeater_states.anm");


		pType.AddItemInHandsProfileIK("TK_MP155", "LFV_Arsenal/data/mp155/anims/LFV_MP155.asi", pBehavior, "dz/anims/anm/player/ik/weapons/Saiga.anm", "dz/anims/anm/player/reloads/Saiga/w_Saiga_states.anm");
	}
};
