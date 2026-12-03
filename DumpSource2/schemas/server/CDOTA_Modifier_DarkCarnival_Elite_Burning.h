class CDOTA_Modifier_DarkCarnival_Elite_Burning : public CDOTA_Buff
{
	float32 movement_speed;
	float32 radius;
	float32 tree_radius;
	float32 pool_duration;
	float32 damage_pct_per_second;
	float32 damage_per_level_per_second;
	float32 tick_interval;
	float32 burn_linger_duration;
	float32 burn_movement_speed;
	float32 aura_radius;
	float32 aura_damage_per_second;
	float32 aura_tick_interval;
	bool m_bEmitting;
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nEmberFXIndex;
	VectorWS m_vLastTrailLoc;
};
