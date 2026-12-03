class CDOTA_Modifier_Axe_CullingBlade_DC_Leap : public CDOTA_Buff
{
	VectorWS m_vStartPosition;
	VectorWS m_vLandPosition;
	float32 m_flTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	bool m_bInterrupted;
	float32 leap_distance;
	float32 leap_radius;
	float32 leap_speed;
	float32 leap_acceleration;
};
