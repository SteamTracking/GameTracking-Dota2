class CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound
{
	C_NetworkUtlVectorBase< int32 > m_vecKills;
	C_NetworkUtlVectorBase< int32 > m_vecDeaths;
	C_NetworkUtlVectorBase< int32 > m_vecGoldDropped;
};
