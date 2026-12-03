class C_DOTA_Ability_DarkCarnival_FrogmenTendrils : public C_DOTABaseAbility
{
	CUtlVector< CHandle< C_BaseEntity > > m_vecAlreadyHit;
	float32 duration;
	int32 speed;
	float32 range;
	float32 yaw_offset;
	int32 projectile_width;
	float32 attack_damage_pct;
	float32 m_flDamage;
};
