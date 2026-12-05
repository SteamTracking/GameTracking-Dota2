class CDOTA_DarkCarnival_Logic_Airlock : public CDOTA_DarkCarnival_FunhouseLogicEntity
{
	CHandle< CTriggerMultiple > m_hBeforeDoorVolume;
	CHandle< CTriggerMultiple > m_hAfterDoorVolume;
	CUtlVector< PlayerID_t > m_vecPlayersWithin;
	CUtlVector< PlayerID_t > m_vecPlayersCooldownsRefreshed;
	bool m_bRefreshCooldownsOnAirlockStart;
	GameTime_t m_flTeamWipeAdvanceTime;
	CUtlVector< CTransformWS > m_vecCampSpaces;
	CTransformWS m_xShrineCampSpace;
	bool m_bHasShrineCampSpace;
	CUtlVector< CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > > m_vecStageObjectiveEventNPCs;
	int32 m_nFirstEventNPCStageObjective;
	int32 m_nPressurePlateStageObjective;
	CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecEliteChests;
	int32 m_nFirstEliteChestStageObjective;
	CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > m_hPressurePlateObjectiveOwner;
	int32 m_nPressurePlateOwnerObjective;
	bool m_bCreatedPressurePlateSpotlights;
	bool m_bAcceptingHeroes;
	bool m_bSentButtonTimerWarning;
	bool m_bRoomExitBlockerActive;
	int32 m_nLootCount;
};
