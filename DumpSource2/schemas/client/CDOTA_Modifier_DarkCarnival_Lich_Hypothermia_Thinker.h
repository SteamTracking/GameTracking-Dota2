class CDOTA_Modifier_DarkCarnival_Lich_Hypothermia_Thinker : public CDOTA_Buff
{
	float32 m_flCurRadius;
	GameTime_t m_flLastThink;
	CUtlVector< CHandle< C_BaseEntity > > m_vecHeroesHit;
	int32 blast_speed;
	float32 blast_radius;
	float32 freeze_duration;
	float32 slow_duration;
};
