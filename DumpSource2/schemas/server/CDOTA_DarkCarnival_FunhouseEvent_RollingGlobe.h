class CDOTA_DarkCarnival_FunhouseEvent_RollingGlobe : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	float32 m_flTimeLeft;
	GameTime_t m_flRoundStartTime;
	GameTime_t m_flRollTime;
	GameTime_t m_flNextDropTime;
	GameTime_t m_flNextWindTime;
	GameTime_t m_flWindStartTime;
	GameTime_t m_flWindEndTime;
	bool m_bWindActive;
	Vector m_vWind;
	ParticleIndex_t m_nWindFX;
	int32 m_nAttributeTomesDropped;
	bool m_bLifeSpawnTimesRolled;
	CHandle< CTriggerMultiple > m_hArenaBounds;
	CHandle< CDOTA_BaseNPC > m_hConfigThinker;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	CUtlVector< PlayerID_t > m_vecBombVictims;
	int32 m_nGoldCoinsCaught;
	int32 m_nGoldCoinGoldEarned;
	CNetworkUtlVectorBase< int32 > m_vecRiderState;
	CNetworkUtlVectorBase< int32 > m_vecCoinsCaught;
};
