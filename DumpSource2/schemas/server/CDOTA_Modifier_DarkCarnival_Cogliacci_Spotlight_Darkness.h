class CDOTA_Modifier_DarkCarnival_Cogliacci_Spotlight_Darkness : public CDOTA_Buff
{
	int32 darkness_dps;
	int32 darkness_dps_pct;
	float32 damage_interval;
	float32 blind_vision;
	float32 transformed_spotlight_heal_reduction_pct;
	int32 m_nHealReductionActive;
	GameTime_t m_flNextDamageSoundTime;
	ParticleIndex_t m_nHealReductionFXIndex;
};
