class CDOTA_Modifier_DarkCarnival_OptionalObjective_CapturePoint : public CDOTA_Buff
{
	float32 m_flRadius;
	float32 m_flProgressRate;
	float32 m_flGoal;
	float32 m_flProgress;
	ParticleIndex_t m_nProgressFX;
	bool m_bVIPActivated;
};
