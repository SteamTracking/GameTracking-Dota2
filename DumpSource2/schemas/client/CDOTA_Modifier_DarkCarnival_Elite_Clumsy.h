class CDOTA_Modifier_DarkCarnival_Elite_Clumsy : public CDOTA_Buff
{
	float32 interval;
	float32 radius;
	float32 net_delay;
	float32 net_radius;
	float32 root_duration;
	float32 damage_pct;
	CHandle< C_BaseEntity > m_hLastTarget;
	GameTime_t m_flNextNetTime;
};
