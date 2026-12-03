class CDOTA_Modifier_Item_DarkCarnival_Relic_GatlingCore : public CDOTA_Buff_Souvenir
{
	float32 bat_time;
	float32 duration;
	float32 grace_period;
	int32 attack_speed_per_stack;
	int32 max_stacks;
	GameTime_t m_flMovingStartTime;
	GameTime_t m_flTimeSinceLastMove;
	bool m_bWasMoving;
	float32 m_flBaseAttackTime;
};
