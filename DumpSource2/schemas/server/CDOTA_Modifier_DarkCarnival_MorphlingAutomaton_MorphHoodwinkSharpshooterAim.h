class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_MorphHoodwinkSharpshooterAim : public CDOTA_Buff
{
	ParticleIndex_t m_nAimFXIndex;
	GameTime_t m_ReleaseTime;
	GameTime_t m_RetryCastTime;
	bool m_bCharging;
	bool m_bRetriedCast;
	float32 arrow_width;
	float32 charge_time;
};
