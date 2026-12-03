class CDOTA_Modifier_DarkCarnival_Elite_Shock_Thinker : public CDOTA_Buff
{
	float32 windup_time;
	float32 radius;
	float32 speed;
	float32 damage_min;
	float32 damage_max;
	float32 slow_min;
	float32 slow_max;
	float32 slow_duration;
	float32 m_flCurrentRadius;
	GameTime_t m_flLastThink;
	bool m_bWindingUp;
	ParticleIndex_t m_nFXIndex;
	CUtlVector< CHandle< C_BaseEntity > > m_vecEntitiesHit;
};
