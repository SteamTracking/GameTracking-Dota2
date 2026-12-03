class CDOTA_DarkCarnival_FunhouseLogicEntity : public CBaseEntity
{
	int32 m_nRoundNumber;
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerStageObjectives_t > m_vecPlayerStageObjectives;
};
