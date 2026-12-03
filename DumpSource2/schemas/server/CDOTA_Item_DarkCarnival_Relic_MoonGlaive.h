class CDOTA_Item_DarkCarnival_Relic_MoonGlaive : public CDOTA_Item
{
	CUtlVector< CHandle< CBaseEntity > > m_vecMarkedUnits;
	int32 m_iAttackIndex;
	CUtlVector< sRelicGlaiveInfo > m_GlaiveInfo;
};
