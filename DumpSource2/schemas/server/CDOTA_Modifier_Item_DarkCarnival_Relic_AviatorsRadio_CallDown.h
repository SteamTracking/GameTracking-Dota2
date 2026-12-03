class CDOTA_Modifier_Item_DarkCarnival_Relic_AviatorsRadio_CallDown : public CDOTA_Buff
{
	float32 m_flRadius;
	float32 m_flDamage;
	float32 m_flSlowDuration;
	int32 m_nSlow;
	bool m_bAttachToRocket1;
	bool m_bDelayed;
	ParticleIndex_t m_nMarkerIndex;
};
