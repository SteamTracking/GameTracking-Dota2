class CDOTA_Modifier_Item_DC_Explosive_Spring : public CDOTA_Buff_Item
{
	VectorWS m_vTakeoffPosition;
	bool m_bAirborne;
	int32 cast_speed_bonus;
	int32 extra_hops;
	float32 hop_distance;
	int32 hop_damage_pct;
	int32 hop_duration_pct;
	float32 passenger_radius;
	float32 spell_lifesteal;
	int32 bonus_intellect;
	int32 spell_amp;
	int32 mana_regen_multiplier;
};
