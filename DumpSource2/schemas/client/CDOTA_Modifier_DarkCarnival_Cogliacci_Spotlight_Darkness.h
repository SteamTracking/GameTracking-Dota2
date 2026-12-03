class CDOTA_Modifier_DarkCarnival_Cogliacci_Spotlight_Darkness : public CDOTA_Buff
{
	int32 darkness_dps;
	int32 darkness_dps_pct;
	float32 damage_interval;
	float32 blind_vision;
	GameTime_t m_flNextDamageSoundTime;
};
