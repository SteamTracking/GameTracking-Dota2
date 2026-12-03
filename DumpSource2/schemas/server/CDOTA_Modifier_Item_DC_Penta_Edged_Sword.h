class CDOTA_Modifier_Item_DC_Penta_Edged_Sword : public CDOTA_Buff_Item
{
	int32 damage;
	int32 bonus_armor;
	int32 melee_attack_range;
	float32 crit_multiplier;
	float32 maim_duration;
	AttackRecord_t m_iInFlightRecord;
};
