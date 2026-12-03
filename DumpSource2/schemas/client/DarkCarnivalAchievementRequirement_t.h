class DarkCarnivalAchievementRequirement_t
{
	EDarkCarnivalAchievementRequirementType m_eType; // = "EDarkCarnivalAchievementRequirement_EventAction"
	EDarkCarnivalPlayerStat m_eStat; // = "EDarkCarnivalPlayerStat_GamesPlayed"
	CUtlString m_sEventAction;
	CUtlString m_sEventActionPrefix;
	EDarkCarnivalAchievementCondition m_eCondition; // = "EDarkCarnivalAchievementCondition_None"
	int32 m_nMinAscension;
	int32 m_nMinStars; // = 3
	int32 m_nMinAbilityLevel;
	int32 m_nTarget; // = 1
	bool m_bRequireWholeCollection;
	CUtlVector< CUtlString > m_vecItemNames;
};
