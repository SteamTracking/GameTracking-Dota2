class CDOTA_Modifier_DarkCarnival_TightRope_Reviving : public CDOTA_Buff
{
	VectorWS m_vTargetPos;
	float32 m_flDepth;
	float32 m_flFloatDuration;
	GameTime_t m_flFloatStartTime;
	bool m_bFloating;
	ParticleIndex_t m_nFXIndex;
};
