class CDOTA_Modifier_DarkCarnival_Cogliacci_BoxChase : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hTarget;
	int32 m_nChaseIndex;
	int32 m_nChaseSerial;
	bool m_bResolved;
	bool m_bRevive;
	float32 m_flChaseTimeRemaining;
	float32 box_travel_time;
	float32 chase_hit_radius;
};
