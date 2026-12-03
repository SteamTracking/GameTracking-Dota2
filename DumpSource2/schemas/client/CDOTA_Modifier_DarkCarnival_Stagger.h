class CDOTA_Modifier_DarkCarnival_Stagger : public CDOTA_Buff
{
	float32 stagger_damage_pct;
	float32 stagger_pct_per_cc_second;
	CUtlString m_strInterruptModifierName;
	float32 m_flDamageToStagger;
	float32 m_flDamageTaken;
	bool m_bStaggered;
};
