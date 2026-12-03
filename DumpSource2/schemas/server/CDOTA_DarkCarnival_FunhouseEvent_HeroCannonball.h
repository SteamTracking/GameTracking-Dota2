class CDOTA_DarkCarnival_FunhouseEvent_HeroCannonball : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	float32 m_flTimeLeft;
	bool m_bCannonsArmed;
	CHandle< CTriggerMultiple > m_hArenaBounds;
	CHandle< CBaseEntity > m_hRespawnPoint;
	CHandle< CDOTA_BaseNPC > m_hConfigThinker;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	CNetworkUtlVectorBase< int32 > m_vecPlayerState;
	CNetworkUtlVectorBase< int32 > m_vecPoints;
	CNetworkUtlVectorBase< int32 > m_vecNormalTargetsHit;
	CNetworkUtlVectorBase< int32 > m_vecGoldenTargetsHit;
	CNetworkUtlVectorBase< int32 > m_vecRedTargetsHit;
};
