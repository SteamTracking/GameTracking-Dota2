class CDOTA_Modifier_Item_DarkCarnival_Relic_DragonShells : public CDOTA_Buff_Souvenir
{
	int32 bonus_charges;
	float32 knockback_distance;
	float32 knockback_duration;
	float32 charge_cooldown;
	float32 charge_think_interval;
	float32 m_flActiveThinkInterval;
	bool m_bChargesEnabled;
};
