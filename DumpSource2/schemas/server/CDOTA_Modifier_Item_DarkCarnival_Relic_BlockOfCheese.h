class CDOTA_Modifier_Item_DarkCarnival_Relic_BlockOfCheese : public CDOTA_Buff_Souvenir
{
	float32 health_to_barrier_pct;
	float32 barrier_regen_pct;
	float32 regen_delay;
	float32 m_flBarrier;
	GameTime_t m_flLastDamageTime;
};
