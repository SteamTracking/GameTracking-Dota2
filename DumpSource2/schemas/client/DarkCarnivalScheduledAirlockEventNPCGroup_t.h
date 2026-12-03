class DarkCarnivalScheduledAirlockEventNPCGroup_t
{
	// MPropertyDescription = "Scheduled airlock event NPCs in this group"
	CUtlVector< CUtlString > m_vecEventNPCNames;
	// MPropertyDescription = "How many event NPCs from this group can appear in a game, picked at random when the game starts"
	int32 m_nSpawnCount; // = 1
};
