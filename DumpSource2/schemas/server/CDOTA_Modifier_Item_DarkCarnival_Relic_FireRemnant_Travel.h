class CDOTA_Modifier_Item_DarkCarnival_Relic_FireRemnant_Travel : public CDOTA_Buff
{
	float32 travel_speed;
	float32 long_travel_time;
	float32 path_radius;
	float32 burst_radius;
	float32 remnant_primary_pct;
	CHandle< CBaseEntity > m_hRemnant;
	float32 m_flCurrentSpeed;
	CUtlVector< CHandle< CBaseEntity > > m_vecHitEnemies;
};
