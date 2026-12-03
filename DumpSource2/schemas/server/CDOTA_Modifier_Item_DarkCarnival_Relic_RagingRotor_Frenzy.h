class CDOTA_Modifier_Item_DarkCarnival_Relic_RagingRotor_Frenzy : public CDOTA_Buff
{
	float32 frenzy_duration;
	float32 frenzy_helix_interval;
	float32 fly_height;
	float32 takeoff_time;
	float32 landing_time;
	float32 m_flActiveThinkInterval;
	int32 m_nHelixesRemaining;
	bool m_bLanded;
};
