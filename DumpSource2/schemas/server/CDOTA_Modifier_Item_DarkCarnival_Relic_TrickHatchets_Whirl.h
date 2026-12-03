class CDOTA_Modifier_Item_DarkCarnival_Relic_TrickHatchets_Whirl : public CDOTA_Buff
{
	float32 m_flDamage;
	float32 m_flHitRadius;
	float32 m_flMaxRange;
	float32 m_flWhirlDuration;
	float32 m_flBlindDuration;
	float32 m_flAxeMovementSpeed;
	float32 m_flRotationTime;
	float32 m_flHeight;
	float32 m_flOrbitRadiusMultiplier;
	bool m_bPiercesMagicImmunity;
	GameTime_t m_flStartTime;
	CHandle< CBaseEntity > m_hAxe;
	CUtlVector< CHandle< CBaseEntity > > m_hHitEntities;
};
