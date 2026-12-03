class CDOTA_Modifier_Item_DarkCarnival_Relic_DeadeyeFlintlocks : public CDOTA_Buff_Souvenir
{
	float32 bounce_strength_pct;
	CUtlVector< AttackRecord_t > m_ProcAttackRecords;
	int32 m_nProcTick;
};
