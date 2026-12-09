class DarkCarnivalScheduledAirlockEventNPC_t
{
	CUtlString m_sEventNPCName;
	// MPropertyDescription = "Percent chance that this event NPC appears at all in a game, rolled when the game starts"
	float32 m_flSpawnChance; // = 100
	// MPropertyDescription = "Rounds this event NPC can appear in the airlock after. If it appears, one of these rounds is picked at random when the game starts"
	CUtlVector< int32 > m_vecRounds;
	// MPropertyDescription = "If set, this event NPC returns in the airlock after the next boss round. Only players holding this item can use its options then"
	CUtlString m_sReturnVisitRequiredItem;
	// MPropertyDescription = "If set, this event NPC returns in the airlock after the next boss round even without a required item"
	bool m_bReturnVisit;
	// MPropertyDescription = "If above 0, the return visit is this many rounds after the first visit instead of after the next boss round"
	int32 m_nReturnVisitRoundDelay;
	// MPropertyDescription = "If the first visit is after one of these rounds, this event NPC returns a second time, timed from its first return visit the same way"
	CUtlVector< int32 > m_vecSecondReturnVisitRounds;
	// MPropertyDescription = "This event NPC only appears at this ascension level or higher"
	int32 m_nMinAscensionLevel;
	// MPropertyDescription = "This event NPC only appears in games whose map includes the hidden Aghanim room"
	bool m_bRequiresHiddenRound;
};
