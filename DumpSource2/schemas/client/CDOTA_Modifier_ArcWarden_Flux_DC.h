class CDOTA_Modifier_ArcWarden_Flux_DC : public CDOTA_Buff
{
	int32 m_nCasterTeam;
	float32 damage_per_second;
	int32 knockback_radius;
	float32 move_speed_slow_pct;
	float32 think_interval;
	int32 m_nCurrentMovementSlow;
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nFXIndex2;
};
