class CDOTA_Modifier_Item_DC_Enchanted_Quiver : public CDOTA_Buff_Item
{
	int32 bonus_attack_range;
	int32 bonus_damage;
	int32 active_bonus_attack_range;
	int32 bonus_attack_damage;
	int32 bonus_intellect;
	CUtlVector< AttackRecord_t > m_InFlightAttackRecords;
};
