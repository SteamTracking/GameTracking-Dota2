class CDOTA_DarkCarnival_FunhouseEvent_MysteryBox : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	int32 m_nPhase;
	int32 m_nCoinsFound;
	C_NetworkUtlVectorBase< int32 > m_vecGoldFound;
};
