class CDOTA_DarkCarnival_FunhouseEvent_MysteryBox : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	float32 m_flTimeLeft;
	GameTime_t m_flNextStepTime;
	GameTime_t m_flRememberNotificationTime;
	int32 m_nShufflesLeft;
	bool m_bShuffleInFlight;
	CHandle< CDOTA_BaseNPC > m_hConfigThinker;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	int32 m_nGoldEarned;
	int32 m_nPhase;
	int32 m_nCoinsFound;
	CNetworkUtlVectorBase< int32 > m_vecGoldFound;
};
