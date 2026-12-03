class CDOTA_Modifier_Item_DC_Proximity_Mine_Tome : public CDOTA_Buff_Item
{
	CUtlVector< CHandle< CBaseEntity > > m_vecMines;
	VectorWS m_vLastPosition;
	float32 m_flDistanceWalked;
	bool m_bHasLastPosition;
	float32 distance_per_mine;
	int32 max_live_mines;
	float32 think_interval;
	float32 m_flActiveThinkInterval;
	float32 max_step_distance;
};
