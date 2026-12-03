class CDOTA_Modifier_Item_DarkCarnival_Relic_AggronsLuckyTibia : public CDOTA_Buff_Souvenir
{
	int32 refresh_pct;
	float32 cast_delay;
	CHandle< C_BaseEntity > m_hRefreshAbility;
	bool m_bWasJustRefreshed;
};
