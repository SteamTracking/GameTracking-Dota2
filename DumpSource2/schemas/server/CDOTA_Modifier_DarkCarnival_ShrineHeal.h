class CDOTA_Modifier_DarkCarnival_ShrineHeal : public CDOTA_Buff
{
	float32 health_restore_pct;
	float32 mana_restore_pct;
	float32 health_regen_multiplier;
	float32 mana_regen_multiplier;
	GameTime_t m_flLastHealTime;
};
