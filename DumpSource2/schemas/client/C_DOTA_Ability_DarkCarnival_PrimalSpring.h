class C_DOTA_Ability_DarkCarnival_PrimalSpring : public C_DOTABaseAbility
{
	VectorWS m_vPos;
	GameTime_t m_flStartChannelTime;
	CHandle< C_BaseEntity > m_hThinker;
	ParticleIndex_t m_nFXIndex;
};
