class CDOTA_Modifier_Item_DarkCarnival_Relic_WizardsStaff : public CDOTA_Buff_Souvenir
{
	float32 base_damage;
	float32 int_damage_pct;
	float32 radius;
	float32 tick_interval;
	float32 empower_pct;
	bool m_bBurnActive;
	float32 m_flTimeSinceBurn;
};
