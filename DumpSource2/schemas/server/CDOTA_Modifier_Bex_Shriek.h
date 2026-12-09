class CDOTA_Modifier_Bex_Shriek : public CDOTA_Buff
{
	GameTime_t m_flNextProjectileTime;
	float32 m_flInterval;
	float32 m_flFacingTarget;
	int32 m_nProjectilesLaunched;
	int32 m_nProjectilesToLaunch;
	CHandle< CBaseEntity > m_hShriekEndPoint;
	ParticleIndex_t m_nShriekFXIndex;
	int32 projectile_count;
	float32 projectile_speed;
	float32 projectile_width_start;
	float32 projectile_width_end;
	float32 projectile_vision;
	float32 turn_rate;
	float32 min_range;
};
