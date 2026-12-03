class CDOTA_Modifier_DarkCarnival_PugnaAutomaton_LifeDrain : public CDOTA_Buff
{
	float32 tick_rate;
	int32 drain_buffer;
	int32 heal_per_second;
	int32 ramp_start_damage;
	int32 ramp_step_damage;
	int32 ramp_max_damage;
	int32 ward_damage_pct;
	float32 ward_life_drain_radius;
	bool m_bPrimary;
	bool m_bDoRangeCheck;
	CHandle< C_BaseEntity > m_hWard;
	ParticleIndex_t m_nFXIndex;
};
