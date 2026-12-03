class CDOTA_Modifier_Item_DC_Grove_Bow : public CDOTA_Buff_Item
{
	int32 attack_range_bonus;
	int32 attack_speed_bonus;
	int32 bonus_agility;
	float32 bonus_mana_regen;
	CUtlVector< AttackRecord_t > m_InFlightAttackRecords;
};
