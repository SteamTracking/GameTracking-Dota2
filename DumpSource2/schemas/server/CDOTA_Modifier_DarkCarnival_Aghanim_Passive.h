class CDOTA_Modifier_DarkCarnival_Aghanim_Passive : public CDOTA_Buff
{
	int32 status_resist;
	bool m_bDefeated;
	bool m_bOutroSpeechFinished;
	int32 m_nOutroPhase;
	GameTime_t m_flOutroSpeechDeadline;
	ParticleIndex_t m_nPortalFXIndex;
};
