class CDOTA_Modifier_Item_DarkCarnival_Relic_WizardsStaff_Empower : public CDOTA_Buff
{
	float32 empower_pct;
	float32 empower_duration;
	CUtlVector< GameTime_t > m_vecExpirationTimes;
};
