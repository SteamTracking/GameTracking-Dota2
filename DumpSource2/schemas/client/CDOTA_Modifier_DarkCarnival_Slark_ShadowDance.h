class CDOTA_Modifier_DarkCarnival_Slark_ShadowDance : public CDOTA_Modifier_Invisible
{
	CHandle< C_BaseEntity > m_hVisibleEntity;
	ParticleIndex_t m_nFXIndex;
	GameTime_t flLastPulseTime;
};
