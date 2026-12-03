class CDOTA_Modifier_Item_DarkCarnival_Relic_HealingHammer : public CDOTA_Buff
{
	CUtlVector< AttackRecord_t > m_InFlightHealRecords;
	float32 heal_percent;
	int32 max_stacks;
	float32 bonus_pure_damage_pct;
};
