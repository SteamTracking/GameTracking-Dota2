class CDOTA_Modifier_DarkCarnival_TightRope_Death : public CDOTA_Buff
{
	VectorWS m_vStartPos;
	Vector m_vDirection;
	float32 fall_duration;
	float32 fall_distance;
	float32 fall_bounce_height;
	float32 fall_depth;
	bool m_bKilled;
};
