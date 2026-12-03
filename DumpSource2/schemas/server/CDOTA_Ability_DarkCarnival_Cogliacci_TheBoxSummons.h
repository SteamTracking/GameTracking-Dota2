class CDOTA_Ability_DarkCarnival_Cogliacci_TheBoxSummons : public CDOTABaseAbility
{
	ParticleIndex_t m_nCastFXIndex;
	GameTime_t m_BoxStartTime;
	int32 m_nBoxPairsSpawned;
	bool m_bChaseLaunched;
	int32 m_nChasesPending;
	int32 m_nBoxCastSerial;
	GameTime_t m_BoxEndTime;
	bool m_bBoxEndTimeFinal;
	bool m_bBoxSwapSoundPlayed;
};
