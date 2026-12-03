class CDOTA_Modifier_DarkCarnival_FrogEmerge : public CDOTA_Buff
{
	int32 radius;
	int32 damage;
	float32 stun_duration;
	float32 duration;
	int32 min_height_above_lowest;
	int32 min_height_above_highest;
	int32 acceleration_z;
	int32 max_horizontal_acceleration;
	int32 damage_pct;
	float32 playback_rate;
	VectorWS m_vStartPosition;
	VectorWS m_vTargetPosition;
	Vector m_vHorizontalVelocity;
	float32 m_flInitialVelocityZ;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	bool m_bHorizontalMotionInterrupted;
};
