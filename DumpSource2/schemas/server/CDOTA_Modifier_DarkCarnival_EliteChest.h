class CDOTA_Modifier_DarkCarnival_EliteChest : public CDOTA_Buff
{
	CUtlVector< CHandle< CBaseEntity > > m_vecPlayerHeroes;
	VectorWS m_vTeleportDestination;
	ParticleIndex_t m_nArrowFXIndex;
	int32 m_nPendingGold;
	EDarkCarnivalEliteChestReward m_eForcedReward;
	bool m_bOpened;
};
