class CDOTA_Modifier_Item_DarkCarnival_Relic_ProximityMine : public CDOTA_Buff_Souvenir
{
	float32 max_step_distance;
	float32 think_interval;
	VectorWS m_vLastPosition;
	float32 m_flDistanceWalked;
	CUtlVector< CHandle< CBaseEntity > > m_vecMines;
	float32 distance_per_mine;
	float32 mine_duration;
	int32 max_mines;
};
