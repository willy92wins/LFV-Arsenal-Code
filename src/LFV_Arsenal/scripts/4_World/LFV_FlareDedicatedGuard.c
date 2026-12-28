#ifdef SERVER



modded class FlareSimulation
{
    override void Simulate(Entity flare)
    {
        if (g_Game.IsDedicatedServer() && g_Game.IsServer() && g_Game.IsMultiplayer() && !m_ParMainFire)
            return;

        super.Simulate(flare);
    }
};
#endif
