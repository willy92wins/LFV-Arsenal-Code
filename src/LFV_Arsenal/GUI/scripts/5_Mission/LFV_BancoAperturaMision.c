










modded class MissionGameplay
{
	override void OnUpdate(float timeslice)
	{
		super.OnUpdate(timeslice);

		if (!LFV_BancoApertura.Hay()) return;



		if (GetGame() && GetGame().GetUIManager() && ChatInputMenu.Cast(GetGame().GetUIManager().GetMenu()))
			return;

		EntityAI arma = LFV_BancoApertura.Consumir();
		if (arma == null) return;


		if (LFV_BancoUI.EstaAbierto()) return;

		PlayerBase jugador = PlayerBase.Cast(GetGame().GetPlayer());
		if (jugador == null) return;

		Weapon_Base armaLfv = Weapon_Base.Cast(arma);
		if (armaLfv == null || armaLfv != jugador.GetItemInHands()) return;
		if (!jugador.IsAlive() || armaLfv.IsRuined()) return;
		if (!LFV_AssemblyConfig.HasProfile(armaLfv.GetType())) return;

		LFV_BancoUI_Feedback.AbrirConFeedback(new LFV_BancoFuenteMotor(jugador, armaLfv));
	}
};
