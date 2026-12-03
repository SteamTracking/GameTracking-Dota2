class CDOTA_Modifier_DarkCarnival_UnicycleRace_Racer : public CDOTA_Buff
{
	VectorWS m_vThrowStart;
	VectorWS m_vThrowEnd;
	GameTime_t m_ThrowEndTime;
	ParticleIndex_t m_nUnicycleHintFX;
	bool m_bRacing;
	bool m_bKnockedOff;
};
