class CDOTA_Modifier_DarkCarnival_Cogliacci_BoxSlide : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hPassenger;
	VectorWS m_vStartPosition;
	VectorWS m_vEndPosition;
	float32 m_flSlideDuration;
	float32 m_flElapsed;
	bool m_bWalk;
};
