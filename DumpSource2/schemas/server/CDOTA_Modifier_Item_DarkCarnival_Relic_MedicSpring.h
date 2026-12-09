class CDOTA_Modifier_Item_DarkCarnival_Relic_MedicSpring : public CDOTA_Buff_Souvenir
{
	CUtlVector< CHandle< CBaseEntity > > m_hPassengers;
	VectorWS m_vDestination;
	bool m_bAirborne;
	bool m_bPendingLaunch;
	float32 passenger_radius;
	int32 heal_pct;
	int32 bonus_cast_range;
};
