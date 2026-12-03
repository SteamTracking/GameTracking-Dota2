class CDOTA_Ability_DarkCarnival_PrimalSpring : public CDOTABaseAbility
{
	VectorWS m_vPos;
	GameTime_t m_flStartChannelTime;
	CHandle< CBaseEntity > m_hThinker;
	ParticleIndex_t m_nFXIndex;
};
