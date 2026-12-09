// MVDataRoot
class CDOTADarkCarnivalAchievementDefinition
{
	// MVDataUniqueMonotonicInt = "_editor/next_dark_carnival_achievement_id"
	// MPropertyAttributeEditor = "locked_int()"
	DarkCarnivalAchievementID_t m_unAchievementID;
	CUtlString m_sLocDescription;
	CUtlString m_sLocSecretDescription;
	CUtlString m_sUnlockEventAction;
	CUtlString m_sRewardEventAction;
	CUtlVector< DarkCarnivalAchievementRequirement_t > m_vecRequirements;
	bool m_bHideProgress;
	bool m_bRequiresAct2Chapter2;
	bool m_bHideRewardUntilAct2Chapter2;
	bool m_bSecretReward;
};
