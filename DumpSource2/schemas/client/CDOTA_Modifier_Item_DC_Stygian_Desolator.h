class CDOTA_Modifier_Item_DC_Stygian_Desolator : public CDOTA_Buff_Item
{
	float32 bonus_damage;
	float32 duration;
	CUtlVector< AttackRecord_t > m_InFlightAttackRecords;
};
