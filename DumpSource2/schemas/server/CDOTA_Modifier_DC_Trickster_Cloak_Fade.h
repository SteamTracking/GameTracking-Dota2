class CDOTA_Modifier_DC_Trickster_Cloak_Fade : public CDOTA_Buff
{
	int32 active_movement_speed;
	float32 target_armor;
	int32 target_attack_speed;
	int32 target_movement_speed;
	int32 barrier_block;
	int32 barrier_amount;
	float32 initial_fade_delay;
	float32 secondary_fade_delay;
	float32 m_flCurrentFadeDelay;
	GameTime_t m_flLastActionTime;
};
