class CDOTA_Modifier_Item_DarkCarnival_Relic_PulsarExplosion_Hammer : public CDOTA_Buff
{
	CHandle< C_DOTABaseAbility > m_hHammer;
	bool m_bLanded;
	bool m_bReturning;
	Vector m_vDirection;
	VectorWS m_vStart;
	VectorWS m_vLastTrailLocation;
	GameTime_t m_flLastThinkTime;
	GameTime_t m_flReturnTime;
	float32 m_flTravelled;
	float32 m_flRange;
	float32 m_flSpeed;
	float32 m_flRadius;
	float32 m_flDamage;
	float32 m_flFlareRadius;
	float32 m_flFlareDuration;
	float32 m_flPauseDuration;
	bool m_bTrailStarted;
	int32 m_nSolarGuardianRadius;
	int32 m_nSolarGuardianEffectivenessPct;
	CHandle< C_BaseEntity > m_hSolarGuardianThinker;
	CUtlVector< CHandle< C_BaseEntity > > m_hOutwardHits;
	CUtlVector< CHandle< C_BaseEntity > > m_hReturnHits;
	ParticleIndex_t m_nFXIndex;
};
