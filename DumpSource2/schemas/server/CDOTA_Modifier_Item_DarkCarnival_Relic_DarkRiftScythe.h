class CDOTA_Modifier_Item_DarkCarnival_Relic_DarkRiftScythe : public CDOTA_Buff_Souvenir
{
	float32 m_flCleaveDistance;
	int32 cleave_damage_pct;
	float32 cleave_starting_width;
	int32 cleave_angle;
	float32 cleave_distance_base;
	float32 distance_per_kill;
	float32 captain_kill_distance_multiplier;
	float32 max_distance;
	float32 stack_duration;
};
