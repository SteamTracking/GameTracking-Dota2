class CDOTA_Modifier_DarkCarnival_DeathProphet_SpiritSiphon : public CDOTA_Buff
{
	float32 attack_damage_pct_per_second;
	float32 siphon_buffer;
	float32 tick_interval;
	int32 bonus_movespeed_pct;
	CHandle< CBaseEntity > m_hTarget;
	float32 m_flDrainRange;
};
