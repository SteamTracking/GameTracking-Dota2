class CDOTA_Modifier_Mars_ArenaOfBlood_Kill_Buff_DC : public CDOTA_Buff
{
	int32 arena_kill_buff_damage_pct;
	int32 arena_kill_buff_heal_pct;
	int32 allied_reduction_pct;
	float32 arena_kill_buff_duration;
	CUtlVector< GameTime_t > m_vecExpirationTimes;
};
