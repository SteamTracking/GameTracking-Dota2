class CDOTA_Modifier_DarkCarnival_ReviveRelocation : public CDOTA_Buff
{
	ParticleIndex_t m_nIndicatorFXIndex;
	CHandle< C_BaseEntity > m_hThinker;
	CHandle< C_BaseEntity > m_hAirlockThinker;
	VectorWS m_vIndicatorLocation;
};
