class CDOTA_Modifier_DarkCarnival_PrimalBeast_Boss_Onslaught_Movement : public CDOTA_Buff
{
	float32 charge_speed;
	float32 charge_duration;
	float32 pulverize_charge_pct;
	int32 knockback_radius;
	int32 knockback_distance;
	int32 knockback_damage_pct;
	int32 forward_offset;
	int32 pulverize_check_radius;
	CUtlVector< CHandle< C_BaseEntity > > m_hHitEntities;
	ParticleIndex_t m_nFXIndex;
	GameTime_t m_flStartTime;
};
