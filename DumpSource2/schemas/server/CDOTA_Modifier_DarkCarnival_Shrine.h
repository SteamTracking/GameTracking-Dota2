class CDOTA_Modifier_DarkCarnival_Shrine : public CDOTA_Buff
{
	ParticleIndex_t m_nReadyFXIndex;
	ParticleIndex_t m_nActiveFXIndex;
	float32 activation_range;
	float32 duration;
	bool m_bUsed;
};
