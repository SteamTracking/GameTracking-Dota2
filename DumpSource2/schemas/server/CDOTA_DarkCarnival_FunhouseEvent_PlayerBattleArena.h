class CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	float32 m_flTimeLeft;
	float32 m_flNextBreakableTime;
	bool m_bLastLife;
	bool m_bLastLifeDrainApplied;
	GameTime_t m_flLastLifeStartTime;
	GameTime_t m_flFightStartTime;
	bool m_bCombatantsSplit;
	int32 m_nGoldDropped;
	CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecIntroHeroes;
	int32 m_nIntroHeroIndex;
	GameTime_t m_flIntroHeroEndTime;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	CHandle< CTriggerMultiple > m_hArenaBounds;
	CHandle< CDOTA_BaseNPC > m_hConfigThinker;
	CUtlVector< CHandle< CDOTA_SimpleObstruction > > m_vecArenaBlockers;
	CNetworkUtlVectorBase< int32 > m_vecKills;
	CNetworkUtlVectorBase< int32 > m_vecDeaths;
	CNetworkUtlVectorBase< int32 > m_vecGoldDropped;
};
