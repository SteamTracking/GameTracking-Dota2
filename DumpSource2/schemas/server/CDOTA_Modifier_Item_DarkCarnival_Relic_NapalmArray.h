class CDOTA_Modifier_Item_DarkCarnival_Relic_NapalmArray : public CDOTA_Buff_Souvenir
{
	float32 attack_damage_pct;
	float32 trail_duration;
	float32 burn_interval;
	float32 trail_radius;
	int32 napalm_volleys;
	bool m_bNapalmVolley;
	int32 m_nVolleyCount;
	GameTime_t m_flLastFlakAppliedTime;
	CUtlVector< CHandle< CBaseEntity > > m_hVolleyTargets;
};
