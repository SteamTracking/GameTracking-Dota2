class CDOTA_Modifier_Bex_Shriek : public CDOTA_Buff
{
	GameTime_t m_flNextProjectileTime;
	float32 m_flInterval;
	float32 m_flFacingTarget;
	int32 m_nProjectilesLaunched;
	int32 m_nProjectilesToLaunch;
	CHandle< C_BaseEntity > m_hShriekEndPoint;
	int32 projectile_count;
	float32 projectile_speed;
	float32 projectile_width_start;
	float32 projectile_width_end;
	float32 projectile_vision;
	float32 turn_rate;
	float32 min_range;
	float32 m_flLastYaw;
	int32 m_nShufflePoseParameter;
	float32 m_flShuffleParamterValue;
	float32 shuffle_parameter_blend_per_second;
};
