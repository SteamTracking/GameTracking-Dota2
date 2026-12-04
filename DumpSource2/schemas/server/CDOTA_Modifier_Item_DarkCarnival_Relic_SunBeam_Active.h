class CDOTA_Modifier_Item_DarkCarnival_Relic_SunBeam_Active : public CDOTA_Buff
{
	float32 min_tick_interval;
	float32 m_flTickAccumulator;
	GameTime_t m_flLastThinkTime;
	Vector m_vBeamDirection;
	float32 beam_length;
	float32 beam_width;
	float32 damage_per_second;
	float32 str_damage_pct;
	float32 heal_per_second;
	float32 str_heal_pct;
	float32 turn_rate_slow_pct;
	float32 tick_interval;
};
