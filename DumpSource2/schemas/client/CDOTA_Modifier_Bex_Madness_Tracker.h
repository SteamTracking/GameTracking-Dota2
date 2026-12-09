class CDOTA_Modifier_Bex_Madness_Tracker : public CDOTA_Buff
{
	float32 m_flCurrentMadness;
	int32 display_overhead_numbers;
	int32 display_health_bar_fx;
	float32 max_madness;
	float32 madness_recovery_delay;
	float32 madness_recovery_rate;
	float32 magic_resist_debuff_per_stack;
	ParticleIndex_t m_nFXStackIndex;
	ParticleIndex_t m_nFXHealthBarIndex;
};
