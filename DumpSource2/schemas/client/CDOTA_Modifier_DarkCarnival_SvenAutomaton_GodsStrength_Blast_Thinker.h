class CDOTA_Modifier_DarkCarnival_SvenAutomaton_GodsStrength_Blast_Thinker : public CDOTA_Buff
{
	float32 m_fCurRadius;
	GameTime_t m_fLastThink;
	CUtlVector< CHandle< C_BaseEntity > > m_entitiesHit;
	int32 blast_speed;
	float32 blast_radius;
	float32 blast_debuff_duration;
};
