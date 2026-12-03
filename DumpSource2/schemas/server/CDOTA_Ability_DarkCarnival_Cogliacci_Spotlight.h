class CDOTA_Ability_DarkCarnival_Cogliacci_Spotlight : public CDOTABaseAbility
{
	ParticleIndex_t m_nCastFXIndex;
	ParticleIndex_t m_nArenaSpotlightFXIndex;
	VectorWS m_vArenaSpotlightCenter;
	VectorWS m_vPendingSpotlightCenter;
	VectorWS m_vLastSpotlightPosition;
	GameTime_t m_flSpotlightActiveTime;
	int32 m_nEscalationCount;
	int32 m_nCastEscalationCount;
};
