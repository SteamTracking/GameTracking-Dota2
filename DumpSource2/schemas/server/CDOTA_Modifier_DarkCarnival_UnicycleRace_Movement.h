class CDOTA_Modifier_DarkCarnival_UnicycleRace_Movement : public CDOTA_Buff
{
	float32 max_speed;
	float32 acceleration;
	float32 turn_rate_min;
	float32 turn_rate_max;
	float32 impact_radius;
	float32 tree_impact_speed_divisor;
	float32 speed_boost_speed;
	float32 knockback_distance;
	float32 rider_knockback_distance;
	float32 crash_stun_duration;
	float32 banana_stun_duration;
	float32 m_flCurrentSpeed;
	float32 m_flDesiredYaw;
	ParticleIndex_t m_nMaxSpeedFXIndex;
	VectorWS m_vKnockbackStart;
	VectorWS m_vKnockbackEnd;
	GameTime_t m_EndKnockbackTime;
	float32 m_flSpinStartYaw;
	GameTime_t m_EndSpinTime;
};
