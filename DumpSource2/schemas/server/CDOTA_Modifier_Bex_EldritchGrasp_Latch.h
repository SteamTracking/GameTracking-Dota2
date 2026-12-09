class CDOTA_Modifier_Bex_EldritchGrasp_Latch : public CDOTA_Buff
{
	float32 latch_range;
	float32 madness_per_second;
	float32 damage_per_second;
	float32 latch_first_tick_delay;
	int32 latch_tick_count;
	float32 duration;
	GameTime_t m_flNextTickTime;
	float32 m_flTickInterval;
	int32 m_nTicksApplied;
	float32 slow_pct;
	int32 attackspeed_slow;
	CHandle< CBaseEntity > m_hGrasper;
	ParticleIndex_t m_nTentacleFXIndex;
	bool m_bPullFailure;
};
