class CDOTA_DarkCarnival_FunhouseEvent_UnicycleRace : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	float32 m_flTimeLeft;
	bool m_bAirlifting;
	float32 m_flAirliftTimeLeft;
	GameTime_t m_flNextIntroStepTime;
	CHandle< CDOTA_BaseNPC > m_hIntroLookAt;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	CHandle< CDOTA_BaseNPC > m_hConfigThinker;
	int32 m_nDropStartCorner;
	int32 m_nGoldCoinsCollected;
	int32 m_nGoldCoinGoldEarned;
	int32 m_nLapsCompleted;
	CNetworkUtlVectorBase< int32 > m_vecRaceScore;
	CNetworkUtlVectorBase< int32 > m_vecGoldEarned;
};
