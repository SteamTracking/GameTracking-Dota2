class CDOTA_Modifier_Bex_HowlingMass_HorrorRetaliate_Tracker : public CDOTA_Buff
{
	float32 horror_release_interval;
	CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecHorrorTargets;
};
