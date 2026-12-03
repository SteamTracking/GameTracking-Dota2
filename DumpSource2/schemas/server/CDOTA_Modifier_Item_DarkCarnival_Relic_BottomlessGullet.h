class CDOTA_Modifier_Item_DarkCarnival_Relic_BottomlessGullet : public CDOTA_Buff_Souvenir
{
	float32 strength_per_kill;
	float32 captain_strength_multiplier;
	float32 barrier_strength_multiplier;
	float32 barrier_duration;
	float32 max_model_scale_pct;
	float32 max_model_scale_strength;
	float32 m_flBonusStrength;
	CHandle< CBaseEntity > m_hLickTarget;
};
