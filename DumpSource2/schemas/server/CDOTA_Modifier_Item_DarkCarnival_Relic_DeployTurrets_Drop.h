class CDOTA_Modifier_Item_DarkCarnival_Relic_DeployTurrets_Drop : public CDOTA_Buff
{
	float32 bounds_radius;
	float32 think_interval;
	ParticleIndex_t m_nIndicatorParticle;
	bool m_bLanded;
	float32 m_flLandTime;
	float32 m_flTurretLifetime;
	CUtlVector< CHandle< CBaseEntity > > m_vecTurrets;
	CUtlVector< float32 > m_vecTurretActivationTimes;
	float32 drop_radius;
	float32 drop_delay;
	float32 drop_damage;
	float32 drop_knockback_distance;
	float32 drop_knockback_duration;
	float32 turret_placement_radius;
	float32 turret_duration;
	float32 missile_target_range;
	float32 missile_spawn_interval;
	int32 turret_count;
};
