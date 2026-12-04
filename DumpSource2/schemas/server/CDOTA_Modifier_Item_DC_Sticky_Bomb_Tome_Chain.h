class CDOTA_Modifier_Item_DC_Sticky_Bomb_Tome_Chain : public CDOTA_Buff
{
	int32 extra_bombs;
	float32 attach_detect_radius;
	float32 launch_interval;
	CUtlVector< CHandle< CBaseEntity > > m_vecBlacklist;
	bool m_bChainReserved;
	bool m_bSpawnedChildren;
	int32 m_nGeneration;
};
