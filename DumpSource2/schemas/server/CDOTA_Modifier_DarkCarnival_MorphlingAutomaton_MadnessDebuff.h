class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_MadnessDebuff : public CDOTA_Buff
{
	int32 force_attack_buffer;
	int32 attack_speed;
	int32 attack_damage_pct;
	int32 attack_range_bonus;
	int32 attack_range_min;
	int32 movement_speed_pct;
	int32 attack_projectile_speed;
	float32 tick_interval;
	bool pierces_debuff_immunity;
	float32 fake_self_attack_lifetime;
};
