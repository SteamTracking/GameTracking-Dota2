class CDOTA_BaseNPC_CreatureDCBoss : public CDOTA_BaseNPC_CreatureDC
{
	float32 m_flInitialAcquireRange;
	float32 m_flAggroAcquireRange;
	float32 m_flAutoAttackOrderTimeout;
	int32 m_nLastHealthPct;
	bool m_bSeenAnyEnemy;
};
