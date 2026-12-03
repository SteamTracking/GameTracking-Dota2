class CDOTA_Modifier_Item_DC_Tomokan_Ballista : public CDOTA_Buff_Item
{
	int32 agility;
	int32 damage;
	int32 proc_chance;
	int32 proc_dmg_pct;
	int32 count;
	int32 secondary_target_range_bonus;
	int32 secondary_target_angle;
	int32 base_proc_dmg;
	int32 bonus_health;
	float32 bonus_mana_regen;
	CUtlVector< AttackRecord_t > m_vecProcShots;
	CUtlVector< AttackRecord_t > m_vecSplitShots;
};
