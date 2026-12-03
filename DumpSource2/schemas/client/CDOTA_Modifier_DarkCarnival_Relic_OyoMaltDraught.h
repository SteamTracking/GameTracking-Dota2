class CDOTA_Modifier_DarkCarnival_Relic_OyoMaltDraught : public CDOTA_Buff_Souvenir
{
	int32 health_threshold;
	float32 status_resist;
	int32 min_speed;
	int32 max_speed;
	float32 max_hp_regen;
	float32 speed_toggle_time;
	bool m_bMinimumSpeed;
	ParticleIndex_t m_nFXIndex;
};
