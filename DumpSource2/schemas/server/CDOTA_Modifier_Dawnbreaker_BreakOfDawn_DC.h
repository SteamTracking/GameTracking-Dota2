class CDOTA_Modifier_Dawnbreaker_BreakOfDawn_DC : public CDOTA_Buff
{
	float32 health_pct_per_stack;
	int32 max_stacks;
	float32 decay_delay;
	float32 decay_interval;
	bool heal_amp;
	float32 m_flHealthLost;
	GameTime_t m_flNextDecayTime;
	GameTime_t m_flDoubleMaxStacksEndTime;
};
