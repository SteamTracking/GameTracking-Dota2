class CDOTA_Modifier_DarkCarnival_Slark_DarkPact_Pulses : public CDOTA_Buff
{
	int32 m_iPulseCount;
	int32 radius;
	float32 total_damage;
	int32 total_pulses;
	int32 heal_pct;
	float32 pulse_interval;
	bool bIsBaseAbility;
};
