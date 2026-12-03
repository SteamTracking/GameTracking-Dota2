class CDOTA_DarkCarnival_FunhouseEvent_HeroCannonball : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	C_NetworkUtlVectorBase< int32 > m_vecPlayerState;
	C_NetworkUtlVectorBase< int32 > m_vecPoints;
	C_NetworkUtlVectorBase< int32 > m_vecNormalTargetsHit;
	C_NetworkUtlVectorBase< int32 > m_vecGoldenTargetsHit;
	C_NetworkUtlVectorBase< int32 > m_vecRedTargetsHit;
};
