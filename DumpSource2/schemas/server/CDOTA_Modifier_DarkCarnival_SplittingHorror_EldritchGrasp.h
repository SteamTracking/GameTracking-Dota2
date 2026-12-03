class CDOTA_Modifier_DarkCarnival_SplittingHorror_EldritchGrasp : public CDOTA_Buff
{
	float32 latch_range;
	float32 damage_per_second_pct;
	float32 tick_interval;
	float32 move_slow_min_pct;
	float32 move_slow_max_pct;
	float32 latch_distance_slow_min;
	float32 latch_distance_slow_max;
	float32 m_flSlow;
	GameTime_t m_flLastDamageTime;
	ParticleIndex_t m_nTentacleFXIndex;
	bool m_bPullFailure;
};
