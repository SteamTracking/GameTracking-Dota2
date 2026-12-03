class CDOTA_Modifier_DarkCarnival_GameModeModifier : public CDOTA_Buff
{
	DarkCarnivalGameModeModifierID_t m_unModifierID;
	float32 m_flValueScale;
	int32 m_nAffixLevel;
	EDarkCarnivalGameModeModifierType m_eModifierType;
	bool m_bInitialized;
	bool m_bHidden;
	CUtlOrderedMap< modifierfunction, float32 > m_mapFunctionValues;
	float32 m_flMeleeAttackRangeScale;
	float32 m_flHealthPerLevel;
	float32 m_flManaPerLevel;
	float32 m_flPrimaryStat;
	float32 m_flAllStats;
	float32 m_flPrimaryStatPerLevel;
	float32 m_flAllStatsPerLevel;
	float32 m_flBonusAllStats;
	uint64 m_nModifierStatesEnabled;
	uint64 m_nModifierStatesDisabled;
};
