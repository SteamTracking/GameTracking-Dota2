class CDOTA_Modifier_Item_DarkCarnival_Relic_Overload_Empowered : public CDOTA_Buff
{
	float32 max_mana_pct_damage;
	float32 overload_aoe;
	CUtlVector< CHandle< C_BaseEntity > > m_vecHitUnits;
};
