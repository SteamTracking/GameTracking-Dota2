class CDOTA_Ability_KeeperOfTheLight_Illuminate : public CDOTABaseAbility
{
	CHandle< CBaseEntity > m_hThinker;
	GameTime_t m_fStartTime;
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nFXIndexB;
	Vector m_vPos;
	int32 total_damage;
	bool m_bStarted;
	int32 m_hProjectile;
};
