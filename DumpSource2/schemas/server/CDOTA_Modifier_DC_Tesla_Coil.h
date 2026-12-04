class CDOTA_Modifier_DC_Tesla_Coil : public CDOTA_Buff
{
	float32 search_interval;
	GameTime_t m_flNextAttackTime;
	float32 attack_rate;
	float32 zap_radius;
	float32 root_duration;
	int32 explode_on_expire;
	ParticleIndex_t m_nFXIndex;
};
