class CDOTA_Modifier_DarkCarnival_Cogliacci_Whip : public CDOTA_Buff
{
	float32 m_flPreviousMult;
	GameTime_t m_fStartTime;
	ParticleIndex_t m_nFXIndex;
	int32 has_debuff_immunity;
	int32 magic_resist;
};
