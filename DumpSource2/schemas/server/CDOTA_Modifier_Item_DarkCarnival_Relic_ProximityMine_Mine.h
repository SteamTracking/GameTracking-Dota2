class CDOTA_Modifier_Item_DarkCarnival_Relic_ProximityMine_Mine : public CDOTA_Buff
{
	float32 think_interval;
	bool m_bArmed;
	float32 trigger_radius;
	float32 explosion_radius;
	float32 mine_damage;
	float32 activation_delay;
	float32 debuff_duration;
};
