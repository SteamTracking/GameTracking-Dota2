class CDOTA_Ability_Shredder_TimberChain_DC : public C_DOTABaseAbility
{
	int32 chain_radius;
	ParticleIndex_t m_nFXIndex;
	Vector m_vProjectileVelocity;
	VectorWS m_vCasterStartingLocation;
	bool m_bRetract;
};
