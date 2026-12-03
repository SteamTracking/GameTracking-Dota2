class CDOTA_Modifier_Oracle_FalsePromise_DC : public CDOTA_Buff
{
	bool m_bWaitingForInvulnerability;
	bool m_bDisableHealing;
	float32 m_flHealthOnCreated;
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nFXIndexB;
	float32 m_flRunningDmg;
	float32 m_flRunningHealth;
	float32 m_flExpectedFinalHeal;
	int32 bonus_armor;
	float32 heal_amp_pct;
};
