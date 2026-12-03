class CDOTA_Modifier_DarkCarnival_Elite_Shell : public CDOTA_Buff
{
	float32 barrier_amount;
	float32 barrier_block;
	float32 barrier_max_health_pct;
	float32 counterspell_interval;
	float32 counterspell_duration;
	float32 counterspell_trigger_range;
	float32 think_interval;
	bool m_bBarrierInitialized;
	GameTime_t m_flNextCounterspellTime;
	ParticleIndex_t m_nBarrierFXIndex;
};
