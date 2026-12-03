class CDOTA_Modifier_Item_DarkCarnival_Relic_Unicycle_Ride : public CDOTA_Buff
{
	float32 max_speed;
	float32 acceleration;
	float32 turn_rate_min;
	float32 turn_rate_max;
	float32 impact_radius;
	float32 tree_impact_speed_divisor;
	float32 knockback_distance;
	float32 damage;
	float32 hit_cooldown;
	float32 m_flCurrentSpeed;
	float32 m_flDesiredYaw;
	ParticleIndex_t m_nMaxSpeedFXIndex;
	CHandle< CBaseEntity > m_hUnicycle;
};
