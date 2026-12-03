class CDOTA_Modifier_DarkCarnival_UndyingClown_Zombie : public CDOTA_Buff
{
	int32 health_threshold_pct;
	float32 zombie_search_radius;
	float32 deathlust_duration;
	CHandle< CBaseEntity > m_hChaseUnit;
};
