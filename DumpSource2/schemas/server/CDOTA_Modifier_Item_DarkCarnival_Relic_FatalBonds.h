class CDOTA_Modifier_Item_DarkCarnival_Relic_FatalBonds : public CDOTA_Buff_Souvenir
{
	CUtlVector< CHandle< CBaseEntity > > m_vecBondedUnits;
	int32 m_nDamageTick;
	int32 m_nDamageAppliedThisTick;
	float32 bond_duration;
	float32 damage_share_pct;
};
