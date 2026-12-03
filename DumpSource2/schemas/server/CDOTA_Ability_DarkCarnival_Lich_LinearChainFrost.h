class CDOTA_Ability_DarkCarnival_Lich_LinearChainFrost : public CDOTABaseAbility
{
	int32 projectile_speed;
	int32 radius;
	int32 distance;
	int32 damage;
	float32 slow_duration;
	float32 chain_frost_interval;
	float32 bounce_delay;
	float32 spire_bounce_hero_radius;
	GameTime_t m_NextChainFrostTime;
	ParticleIndex_t m_nChannelFXIndex;
	ParticleIndex_t m_nChannelFXIndex2;
};
