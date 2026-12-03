// MNetworkNoBase
class CDOTAGameManager
{
	// MNotSaved
	CNetworkVarChainer __m_pChainEntity;
	bool m_bCustomGame;
	bool m_bEventGame;
	bool m_bGameModeWantsDefaultNeutralItemSchema;
	bool m_bGameModeFilteredAbilities;
	char[128] m_szAddOnGame;
	char[128] m_szAddOnMap;
	bool m_bDarkCarnivalSchemaLoaded;
	bool m_bUseDarkCarnivalSchema;
	CUtlString m_strDarkCarnivalSchemaDirectory;
	KeyValues* m_pTutorialLessonKeyValues;
	KeyValues* m_pDivisionKeyValues;
	KeyValues* m_pMatchGroupsKeyValues;
	KeyValues* m_pAnimationStatues;
	KeyValues* m_pBotScriptsDedicatedServer;
	KeyValues* m_pkvWardPlacementLocations;
	KeyValues* m_pRegionKeyValues;
	KeyValues* m_pSurveyQuestionData;
	KeyValues3 m_AddonInfoKeyValues;
	bool[256] m_CurrentHeroAvailable;
};
