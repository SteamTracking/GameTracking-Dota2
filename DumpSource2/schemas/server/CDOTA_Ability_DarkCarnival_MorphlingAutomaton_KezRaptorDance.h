class CDOTA_Ability_DarkCarnival_MorphlingAutomaton_KezRaptorDance : public CDOTABaseAbility
{
	float32 radius;
	int32 strikes;
	float32 strike_interval;
	int32 m_nStrikesLeft;
	bool m_bStriking;
	bool m_bHitAnyTarget;
	GameTime_t m_NextStrikeTime;
	ParticleIndex_t m_nChannelParticle;
};
