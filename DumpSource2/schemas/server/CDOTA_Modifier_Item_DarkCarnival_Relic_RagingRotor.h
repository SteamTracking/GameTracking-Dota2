class CDOTA_Modifier_Item_DarkCarnival_Relic_RagingRotor : public CDOTA_Buff_Souvenir
{
	int32 trigger_casts;
	float32 trigger_window;
	float32 frenzy_duration;
	float32 landing_time;
	CUtlVector< GameTime_t > m_vecActiveCastTimes;
};
