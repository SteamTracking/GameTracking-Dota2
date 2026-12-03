class CDOTA_Modifier_Item_DarkCarnival_Relic_HolyPersuasion : public CDOTA_Buff
{
	float32 bonus_move_speed;
	int32 bonus_health;
	float32 duration;
	int32 chance;
	CUtlVector< CHandle< C_BaseEntity > > m_vecQueuedRevives;
};
