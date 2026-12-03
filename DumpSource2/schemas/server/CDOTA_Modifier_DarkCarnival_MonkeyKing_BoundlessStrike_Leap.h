class CDOTA_Modifier_DarkCarnival_MonkeyKing_BoundlessStrike_Leap : public CDOTA_Buff
{
	VectorWS m_vStartPosition;
	VectorWS m_vLandPosition;
	Vector m_vHorizontalVelocity;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	float32 m_flInitialVelocityZ;
	int32 acceleration_z;
	int32 min_height_above_lowest;
	int32 min_height_above_highest;
	int32 max_horiz_acceleration;
};
