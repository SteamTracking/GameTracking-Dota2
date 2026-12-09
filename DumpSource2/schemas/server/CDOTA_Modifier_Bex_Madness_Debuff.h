class CDOTA_Modifier_Bex_Madness_Debuff : public CDOTA_Buff
{
	int32 force_attack_buffer;
	int32 attack_speed;
	int32 attack_damage;
	int32 attack_damage_pct;
	int32 attack_range_bonus;
	int32 attack_range_min;
	int32 movement_speed_pct;
	float32 damage;
	float32 tick_interval;
	float32 fake_self_attack_lifetime;
	bool m_bForceAttackingEnemy;
	CHandle< CBaseEntity > m_hTarget;
	bool m_bOwnsForceAttackTarget;
	bool m_bEffectsApplied;
	int32 m_iOriginalAttackCapability;
	int32 m_nOriginalProjectileSpeed;
};
