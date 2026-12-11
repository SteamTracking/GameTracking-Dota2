class CDOTA_Modifier_Item_DarkCarnival_Relic_VeilOfAvernus : public CDOTA_Buff_Souvenir
{
	float32 health_to_barrier_pct;
	float32 explosion_radius;
	float32 explosion_damage_pct;
	float32 m_flBarrier;
	int32 m_nMaxBarrier;
	ParticleIndex_t m_nShieldFXIndex;
	int32 m_nLastExplosionCount;
};
