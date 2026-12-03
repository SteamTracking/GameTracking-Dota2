class CDOTA_Modifier_DarkCarnival_Elite_Flicker : public CDOTA_Buff
{
	float32 cooldown;
	float32 trigger_range;
	float32 blink_range;
	float32 think_interval;
	GameTime_t m_flNextBlinkTime;
};
