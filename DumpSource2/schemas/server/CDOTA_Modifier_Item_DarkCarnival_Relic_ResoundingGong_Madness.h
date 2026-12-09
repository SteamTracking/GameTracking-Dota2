class CDOTA_Modifier_Item_DarkCarnival_Relic_ResoundingGong_Madness : public CDOTA_Buff
{
	float32 confusion_damage_pct;
	int32 confusion_attack_speed;
	int32 confusion_attack_range_bonus;
	int32 confusion_attack_range_min;
	int32 confusion_movement_speed_pct;
	int32 confusion_force_attack_buffer;
	float32 confusion_fake_self_attack_lifetime;
	CHandle< CBaseEntity > m_hTarget;
	bool m_bYieldedForceAttack;
	int32 m_iOriginalAttackCapability;
	int32 m_nOriginalProjectileSpeed;
};
