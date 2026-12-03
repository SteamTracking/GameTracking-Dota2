class CDOTA_Modifier_DarkCarnival_FrogSubmerge : public CDOTA_Buff
{
	int32 movespeed_bonus_pct;
	float32 aura_radius;
	float32 puddle_trail_interval;
	float32 puddle_trail_duration;
	GameTime_t m_flNodrawTime;
	GameTime_t m_flNextDescentMovement;
	GameTime_t m_flNextParticleTime;
	bool m_bNodrawApplied;
	bool m_bDescending;
};
