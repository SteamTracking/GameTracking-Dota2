class CDOTA_Ability_DarkCarnivalTideAutomaton_Backstroke : public CDOTABaseAbility, public CHorizontalMotionController
{
	ParticleIndex_t m_nPreviewFX;
	int32 m_nProjectileID;
	VectorWS m_vProjectileLocation;
	CHandle< CBaseEntity > m_hHitHero;
	bool m_bGrantedGem;
};
