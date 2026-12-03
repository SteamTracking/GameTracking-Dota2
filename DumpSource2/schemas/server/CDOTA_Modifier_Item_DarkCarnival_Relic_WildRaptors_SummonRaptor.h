class CDOTA_Modifier_Item_DarkCarnival_Relic_WildRaptors_SummonRaptor : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hOwner;
	CHandle< CBaseEntity > m_hDiveTarget;
	float32 m_flDiveDamage;
	float32 attack_radius;
	GameTime_t m_flLastAttack;
	float32 roaming_seconds_per_rotation;
	float32 roaming_radius;
	float32 attack_interval;
	float32 min_move_speed;
	float32 max_move_speed;
	int32 m_iPreviousHawkCount;
	float32 m_flRotation;
	bool m_bCanAttack;
};
