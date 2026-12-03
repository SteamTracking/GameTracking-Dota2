class CDOTA_Modifier_DarkCarnival_PugnaAutomaton_LifeDrainChannel : public CDOTA_Buff
{
	int32 heal_to_stop_pct;
	int32 damage_to_interrupt;
	float32 stagger_pct_per_cc_second;
	float32 m_flStartHealth;
	float32 m_flDamageTaken;
};
