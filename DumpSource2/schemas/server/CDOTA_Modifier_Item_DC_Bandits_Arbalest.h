class CDOTA_Modifier_Item_DC_Bandits_Arbalest : public CDOTA_Buff_Item
{
	int32 bonus_damage;
	int32 chain_chance;
	float32 chain_cooldown;
	int32 bonus_attack_speed;
	CUtlVector< AttackRecord_t > m_InFlightAttackRecords;
	CountdownTimer m_ChainTimer;
};
