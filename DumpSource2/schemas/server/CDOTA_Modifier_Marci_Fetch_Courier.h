class CDOTA_Modifier_Marci_Fetch_Courier : public CDOTA_Buff
{
	float32 radius;
	float32 courier_speed;
	float32 follow_distance;
	float32 collect_distance;
	float32 max_leash_distance;
	float32 damage;
	float32 damage_radius;
	float32 hit_interval;
	int32 m_nState;
	float32 m_flRotation;
	bool m_bMoving;
	bool m_bReturning;
	VectorWS m_vDestination;
	VectorWS m_vLastStart;
	float32 m_flStuckTime;
};
