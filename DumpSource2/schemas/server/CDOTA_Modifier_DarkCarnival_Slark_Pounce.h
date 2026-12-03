class CDOTA_Modifier_DarkCarnival_Slark_Pounce : public CDOTA_Buff
{
	float32 m_flTotalTime;
	float32 m_flInitialVelocity;
	VectorWS m_vStartPosition;
	Vector m_vTargetHorizontalDirection;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	bool m_bInterrupted;
	bool m_bFoundUnit;
	CUtlVector< CHandle< CBaseEntity > > hitEntities;
	int32 pounce_distance;
	int32 pounce_distance_default;
	float32 pounce_speed;
	float32 pounce_acceleration;
	int32 pounce_radius;
	float32 leash_duration;
};
