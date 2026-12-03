class CDOTA_Modifier_CrystalMaiden_FreezingField_DC : public CDOTA_Buff
{
	int32 bonus_armor;
	int32 can_move;
	int32 shard_self_movement_speed_slow_pct;
	bool m_bArcticCoat;
	float32 radius;
	int32 damage;
	int32 num_explosions;
	float32 shard_bonus_explosion;
	float32 explosion_radius;
	float32 slow_duration;
	int32 explosion_min_dist;
	float32 explosion_max_dist;
	float32 frostbite_delay;
	GameTime_t m_fLastTick;
	float32 m_fTimeAccumulator;
	float32 m_flExplosionInterval;
	int32 m_iExplosionCount;
	int32 m_iExplosionTotalCount;
	int32 m_iExplosionQuadrant;
	int32 m_iExplosionDistance;
	float32 m_flCastRange;
	float32 m_flCenterMoveSpeed;
	VectorWS m_vCenterGoal;
	CHandle< CBaseEntity > m_hCenter;
	ParticleIndex_t m_nFXIndex;
	CUtlVector< CHandle< CBaseEntity > > m_hHitEntities;
};
