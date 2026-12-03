class CDOTA_Modifier_Item_DC_Sticky_Bomb_Tome : public CDOTA_Buff_Item
{
	int32 extra_bombs;
	float32 attach_detect_radius;
	int32 max_live_bombs;
	int32 m_nLiveChainBombs;
	CHandle< CBaseEntity > m_hScaledBomb;
	int32 m_nScaledDamagePct;
};
