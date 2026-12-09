class CDOTA_Modifier_DarkCarnival_Elite_Disable : public CDOTA_Buff
{
	float32 interval;
	float32 search_radius;
	float32 wave_speed;
	float32 wave_distance;
	float32 wave_radius;
	float32 disable_duration;
	float32 damage_pct;
	GameTime_t m_flNextBlastTime;
};
