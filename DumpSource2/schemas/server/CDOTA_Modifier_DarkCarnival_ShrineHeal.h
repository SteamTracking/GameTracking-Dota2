class CDOTA_Modifier_DarkCarnival_ShrineHeal : public CDOTA_Buff
{
	float32 max_health_pct;
	float32 max_mana_pct;
	float32 max_health_pct_reduction_per_insanity;
	float32 max_mana_pct_reduction_per_insanity;
	float32 health_regen_multiplier;
	float32 mana_regen_multiplier;
	GameTime_t m_flLastHealTime;
};
