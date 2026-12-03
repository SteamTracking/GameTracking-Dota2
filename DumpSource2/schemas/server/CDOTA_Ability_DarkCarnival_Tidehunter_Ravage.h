class CDOTA_Ability_DarkCarnival_Tidehunter_Ravage : public CDOTABaseAbility
{
	int32 projectile_width;
	float32 duration;
	int32 damage;
	int32 range;
	int32 speed;
	ParticleIndex_t m_nChannelFXIndex;
	CUtlVector< CHandle< CBaseEntity > > m_vecAlreadyHit;
};
