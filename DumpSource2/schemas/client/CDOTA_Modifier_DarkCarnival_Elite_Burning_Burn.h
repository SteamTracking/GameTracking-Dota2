class CDOTA_Modifier_DarkCarnival_Elite_Burning_Burn : public CDOTA_Buff
{
	float32 burn_movement_speed;
	float32 damage_pct_per_second;
	float32 damage_per_second;
	float32 tick_interval;
	GameTime_t m_flNextDamageTick;
};
