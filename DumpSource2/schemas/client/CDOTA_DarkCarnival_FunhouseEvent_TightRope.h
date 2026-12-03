class CDOTA_DarkCarnival_FunhouseEvent_TightRope : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	bool m_bDebugDaggersEnabled;
	C_UtlVectorEmbeddedNetworkVar< DarkCarnivalTightRopeSegment_t > m_vecRopes;
	C_NetworkUtlVectorBase< int32 > m_vecWalkerState;
	C_NetworkUtlVectorBase< int32 > m_vecWalkerLives;
	C_NetworkUtlVectorBase< int32 > m_vecCoinGold;
};
