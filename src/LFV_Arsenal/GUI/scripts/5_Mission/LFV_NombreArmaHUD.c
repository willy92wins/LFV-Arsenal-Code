
modded class ItemActionsWidget
{
	protected string m_LFVTipoHUD;
	protected string m_LFVModeloHUD;

	override protected void SetItemDesc(EntityAI entity, string descText, string itemWidget, string descWidget)
	{
		super.SetItemDesc(entity, descText, itemWidget, descWidget);

		if (!entity || !m_Root || !entity.IsWeapon() || entity != m_EntityInHands) return;
		if (itemWidget != "ia_item" || descWidget != "ia_item_desc") return;
		string tipo = entity.GetType();
		if (tipo.IndexOf("TK_") != 0) return;
		if (tipo != m_LFVTipoHUD)
		{
			m_LFVTipoHUD = tipo;
			m_LFVModeloHUD = LFV_AssemblyConfig.CfgText("CfgLFVArsenal HudNames " + tipo);
		}
		if (m_LFVModeloHUD == "" || descText != entity.GetDisplayName()) return;

		TextWidget titulo = TextWidget.Cast(m_Root.FindAnyWidget(descWidget));
		Widget modo = m_Root.FindAnyWidget("ia_item_subdesc");
		if (!titulo || !modo || !titulo.IsVisibleHierarchy() || !modo.IsVisibleHierarchy()) return;

		float xNombre, yNombre, xModo, yModo;
		int ancho, alto;
		titulo.GetScreenPos(xNombre, yNombre);
		modo.GetScreenPos(xModo, yModo);
		titulo.GetTextSize(ancho, alto);
		if (xModo <= xNombre || xNombre + ancho + 4 <= xModo) return;
		titulo.SetText(m_LFVModeloHUD);
	}
}
