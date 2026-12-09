class CDOTA_Modifier_Item_DC_Arcanists_Armor : public CDOTA_Buff_Item
{
	int32 bonus_health;
	int32 bonus_all_stats;
	float32 health_regen;
	float32 magic_resistance;
	float32 armor;
	float32 stack_threshold_damage;
	float32 duration;
	bool damage_must_be_player_owned_or_roshan;
	int32 wraps_max_stacks;
	float32 wraps_stack_restore_time;
	GameTime_t m_flNextStackRestoreTime;
};
