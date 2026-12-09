class CDOTA_Modifier_DarkCarnival_LifeStealerAutomaton_RageMeter : public CDOTA_Buff
{
	float32 damage_threshold_pct_of_max;
	float32 spell_hit_min_damage;
	float32 drain_delay;
	float32 drain_start_pct_per_sec;
	float32 drain_max_pct_per_sec;
	float32 drain_ramp_time;
};
