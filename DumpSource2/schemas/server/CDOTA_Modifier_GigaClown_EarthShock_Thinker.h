class CDOTA_Modifier_GigaClown_EarthShock_Thinker : public CDOTA_Buff
{
	float32 impact_radius;
	float32 shock_interval;
	float32 stun_duration;
	float32 damage;
	float32 shock_damage;
	float32 shock_radius;
	float32 shock_count;
	bool m_bCancelled;
	int32 m_nShocks;
	GameTime_t m_flNextEffectTime;
	bool m_bSmashLanded;
	Vector m_vShockDir;
	CUtlVector< CHandle< CBaseEntity > > m_vecHitEnemies;
	ParticleIndex_t m_nRockFXIndex;
};
