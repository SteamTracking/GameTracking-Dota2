class CDOTA_Modifier_Item_DarkCarnival_Relic_WhirlingDeath_Armor : public CDOTA_Buff
{
	float32 armor_stack_duration;
	int32 armor_max_stacks;
	float32 armor_per_stack;
	float32 hp_regen_per_stack;
	CUtlVector< GameTime_t > m_vecStackExpireTimes;
};
