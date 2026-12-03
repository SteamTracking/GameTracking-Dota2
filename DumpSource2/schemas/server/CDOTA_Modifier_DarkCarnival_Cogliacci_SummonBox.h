class CDOTA_Modifier_DarkCarnival_Cogliacci_SummonBox : public CDOTA_Buff
{
	CUtlVector< CHandle< CBaseEntity > > m_vecBoxedClowns;
	ParticleIndex_t m_nTargetFXIndex;
	int32 m_nTempViewer;
	int32 clown_count;
};
