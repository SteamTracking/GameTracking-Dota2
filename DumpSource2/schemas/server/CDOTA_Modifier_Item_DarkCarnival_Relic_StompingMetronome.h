class CDOTA_Modifier_Item_DarkCarnival_Relic_StompingMetronome : public CDOTA_Buff_Souvenir
{
	float32 search_radius;
	float32 frogstomp_damage_pct;
	bool m_bLaunchingPulse;
	float32 m_flPulseDamage;
	GameTime_t m_flPerformanceStartTime;
	int32 m_nStrumsHit;
};
