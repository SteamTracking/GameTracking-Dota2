class CDOTA_Ability_DarkCarnival_UndeadTusk_BoneBall : public CDOTABaseAbility
{
	float32 windup;
	float32 duration;
	float32 grow_rate;
	float32 radius;
	float32 speed;
	float32 stun_duration;
	float32 damage_pct;
	CHandle< CBaseEntity > m_hPrimaryTarget;
	VectorWS m_vProjectileLocation;
	CUtlVector< CHandle< CBaseEntity > > m_hContainedUnits;
	CUtlVector< CHandle< CBaseEntity > > m_hHitUnits;
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nTargetFXIndex;
	int32 m_nProjectileHandle;
	GameTime_t m_flBoneBallStartTime;
	bool m_bEndingBoneBall;
	bool m_bExpired;
};
