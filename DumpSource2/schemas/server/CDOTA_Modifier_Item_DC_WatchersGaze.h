class CDOTA_Modifier_Item_DC_WatchersGaze : public CDOTA_Buff_Item
{
	int32 bonus_damage;
	int32 bonus_damage_per_kill;
	int32 bonus_damage_per_assist;
	int32 max_damage;
	float32 corruption_duration;
	CUtlVector< AttackRecord_t > m_InFlightAttackRecords;
	int32 bonus_armor;
	float32 bonus_regen;
};
