class CDOTA_Modifier_DarkCarnival_WhoopieBlast_Leap : public CDOTA_Buff
{
	float32 leap_speed;
	float32 leap_acceleration;
	VectorWS m_vStartPosition;
	Vector m_vDirection;
	float32 m_flTotalTime;
	float32 m_flInitialVelocity;
	float32 m_flCurrentTime;
};
