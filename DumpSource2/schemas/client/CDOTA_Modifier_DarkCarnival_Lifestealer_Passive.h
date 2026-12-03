class CDOTA_Modifier_DarkCarnival_Lifestealer_Passive : public CDOTA_Buff
{
	int32 damage_counter_duration;
	float32 damage_threshold_pct_of_max;
	float32 enrage_duration;
	int32 damage_counter_tiers;
	float32 time_before_reduction;
	int32 enrage_movespeed_bonus;
	int32 enrage_attack_speed_bonus;
	float32 enrage_model_scale_bonus;
	float32 m_flRecentDamageTaken;
	int32 m_nOverheadParticleTier;
	float32 m_flDamageThreshold;
	float32 m_flDamagePerTier;
	GameTime_t m_flLastDamageTakenTime;
	GameTime_t m_flLastReductionTime;
	GameTime_t m_flEnrageStartTime;
	ParticleIndex_t m_nParticleIndex;
	ParticleIndex_t m_nRageParticleIndex;
	ParticleIndex_t m_nStatusParticleIndex;
};
