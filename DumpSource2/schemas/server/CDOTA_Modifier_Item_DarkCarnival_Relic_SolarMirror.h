class CDOTA_Modifier_Item_DarkCarnival_Relic_SolarMirror : public CDOTA_Buff_Souvenir
{
	float32 sun_strike_bonus_radius;
	float32 sun_strike_delay;
	int32 sun_strike_charges;
	float32 charge_cooldown;
	float32 charge_think_interval;
	float32 m_flActiveThinkInterval;
	bool m_bChargesEnabled;
};
