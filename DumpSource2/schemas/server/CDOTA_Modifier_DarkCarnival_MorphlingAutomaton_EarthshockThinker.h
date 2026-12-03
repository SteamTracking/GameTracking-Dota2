class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_EarthshockThinker : public CDOTA_Buff
{
	float32 shock_radius;
	float32 shock_delay;
	float32 leap_duration;
	int32 swipe_count;
	float32 swipe_interval;
	float32 swipe_impact_delay;
	bool m_bLeapStarted;
	bool m_bShockLanded;
	bool m_bSwipeInProgress;
	int32 m_nSwipes;
};
