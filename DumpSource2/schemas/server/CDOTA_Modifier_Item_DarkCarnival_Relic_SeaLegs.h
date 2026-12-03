class CDOTA_Modifier_Item_DarkCarnival_Relic_SeaLegs : public CDOTA_Buff_Souvenir
{
	float32 max_step_per_think;
	float32 think_interval;
	float32 torrent_distance;
	int32 torrent_power_pct;
	bool m_bTracking;
	VectorWS m_vLastPosition;
	float32 m_flDistanceMoved;
};
