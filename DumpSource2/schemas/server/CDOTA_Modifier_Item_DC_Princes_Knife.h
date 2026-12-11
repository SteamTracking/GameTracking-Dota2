class CDOTA_Modifier_Item_DC_Princes_Knife : public CDOTA_Buff_Item
{
	int32 bonus_health;
	int32 bonus_magical_armor;
	float32 bonus_health_regen;
	float32 bonus_mana_regen;
	int32 bonus_damage;
	float32 hex_duration;
	float32 cc_immune_damage;
	float32 burn_duration;
	float32 mage_slayer_duration;
	CUtlVector< AttackRecord_t > m_ProcAttackRecords;
	int32 m_nProcTick;
};
