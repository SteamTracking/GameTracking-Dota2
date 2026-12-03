class CDOTA_DarkCarnival_FunhouseEvent_TightRope : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	float32 m_flTimeLeft;
	GameTime_t m_flRoundStartTime;
	int32 m_nGoldCoinsThrown;
	int32 m_nAttributeTomesThrown;
	bool m_bLifeSpawnTimesRolled;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	int32 m_nGoldCoinsCaught;
	int32 m_nGoldCoinGoldEarned;
	bool m_bDebugDaggersEnabled;
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalTightRopeSegment_t > m_vecRopes;
	CNetworkUtlVectorBase< int32 > m_vecWalkerState;
	CNetworkUtlVectorBase< int32 > m_vecWalkerLives;
	CNetworkUtlVectorBase< int32 > m_vecCoinGold;
};
