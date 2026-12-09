class CDOTA_Modifier_SlimeLauncher_AreaIgniteThinker : public CDOTA_Buff
{
	float32 radius;
	float32 area_duration;
	float32 area_tick_interval;
	float32 linger_duration;
	bool m_bImpacted;
	ParticleIndex_t m_nMarkerFXIndex;
	ParticleIndex_t m_nLaunchFXIndex;
};
