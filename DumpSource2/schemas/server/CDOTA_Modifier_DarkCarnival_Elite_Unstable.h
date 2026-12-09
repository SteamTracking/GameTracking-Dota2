class CDOTA_Modifier_DarkCarnival_Elite_Unstable : public CDOTA_Buff
{
	float32 initial_delay;
	float32 interval;
	float32 trigger_radius;
	float32 fuse_time;
	float32 radius;
	float32 stun_duration;
	float32 damage_pct;
	bool m_bFuseActive;
	GameTime_t m_flNextFuseTime;
};
