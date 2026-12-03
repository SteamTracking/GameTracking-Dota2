class CDOTA_Ability_DarkCarnival_Cogliacci_WeakManTonic : public CDOTABaseAbility
{
	int32 projectile_speed;
	float32 knockback_distance;
	float32 knockback_duration;
	float32 knockback_height;
	CHandle< CBaseEntity > m_hTonicTarget;
};
