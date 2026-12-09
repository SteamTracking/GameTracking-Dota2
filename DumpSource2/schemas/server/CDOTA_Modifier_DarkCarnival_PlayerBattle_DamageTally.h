class CDOTA_Modifier_DarkCarnival_PlayerBattle_DamageTally : public CDOTA_Buff
{
	CHandle< CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena > m_hArena;
	float32 m_flDamageDealt;
	int32 m_nGoldEarned;
	AttackRecord_t m_nPreDamageRecord;
	float32 m_flPreDamageManaAndBarrier;
};
