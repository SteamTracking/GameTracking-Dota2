class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_DisposeLeap : public CDOTA_Buff
{
	float32 leap_height;
	float32 leap_acceleration;
	float32 leap_max_horizontal_acceleration;
	float32 impact_position_offset;
	float32 grab_radius;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	float32 m_flInitialVelocityZ;
	bool m_bHorizontalMotionInterrupted;
};
