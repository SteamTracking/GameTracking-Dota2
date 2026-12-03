class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_Morph : public CDOTA_Buff
{
	CHandle< C_BaseEntity > m_hTarget;
	CUtlSymbolLarge m_iszModelName;
	CUtlSymbolLarge m_iszProjectileName;
	CUtlSymbolLarge m_iszOriginalModel;
	HeroID_t m_nCopiedHeroID;
	bool m_bIntroFinished;
	float32 m_fOriginalModelScale;
	CUtlVector< C_EconItemView* > m_vecOriginalItems;
};
