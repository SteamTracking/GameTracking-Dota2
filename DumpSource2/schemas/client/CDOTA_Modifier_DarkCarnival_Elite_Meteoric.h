class CDOTA_Modifier_DarkCarnival_Elite_Meteoric : public CDOTA_Buff
{
	float32 cooldown;
	float32 search_radius;
	float32 impact_radius;
	float32 channel_duration;
	float32 land_time;
	float32 stun_duration;
	float32 impact_damage_pct;
	GameTime_t m_flNextCastTime;
};
