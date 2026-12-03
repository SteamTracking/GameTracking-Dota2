class CDOTA_Modifier_DarkCarnival_SvenAutomaton_WarcryOrbit : public CDOTA_Buff
{
	float32 shield_radius;
	float32 shield_max_distance;
	float32 m_flRotation;
	CUtlVector< CHandle< C_BaseEntity > > m_vShields;
};
