class CDOTA_Modifier_DarkCarnival_Elite_Disable_Wave : public CDOTA_Buff
{
	float32 wave_speed;
	float32 wave_distance;
	float32 wave_radius;
	float32 disable_duration;
	float32 damage;
	Vector m_vDirection;
	float32 m_flTraveled;
	GameTime_t m_flLastThink;
	CUtlVector< CHandle< C_BaseEntity > > m_vecEntitiesHit;
};
