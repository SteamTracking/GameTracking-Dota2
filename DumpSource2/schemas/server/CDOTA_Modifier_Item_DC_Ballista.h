class CDOTA_Modifier_Item_DC_Ballista : public CDOTA_Buff_Item
{
	int32 bonus_attack_damage;
	int32 bonus_agility;
	int32 bonus_strength;
	int32 bonus_intellect;
	int32 attack_range_bonus;
	int32 active_bonus_attack_range;
	int32 certain_strike_damage;
	float32 knockback_distance;
	float32 knockback_duration;
	CUtlVector< AttackRecord_t > m_InFlightAttackRecords;
	CUtlVector< AttackRecord_t > m_EmpoweredAttackRecords;
};
