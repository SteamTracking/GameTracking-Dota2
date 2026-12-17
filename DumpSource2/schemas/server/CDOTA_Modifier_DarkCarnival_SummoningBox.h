class CDOTA_Modifier_DarkCarnival_SummoningBox : public CDOTA_Buff
{
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nRopeFXIndex;
	CUtlVector< CHandle< CBaseEntity > > m_vecBoxedUnits;
	int32 m_nTempViewer;
	int32 m_nModelScale;
	bool m_bRespawnCage;
	bool m_bContainsElite;
};
