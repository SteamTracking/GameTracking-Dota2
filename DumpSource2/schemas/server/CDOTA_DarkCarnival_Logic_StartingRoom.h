class CDOTA_DarkCarnival_Logic_StartingRoom : public CDOTA_DarkCarnival_FunhouseLogicEntity
{
	CHandle< CBaseEntity > m_hDoorPrizeSpawner;
	VectorWS[4] m_arrPlayerSpawners;
	VectorWS[4] m_arrPlayerIntroSpawners;
	CHandle< CBaseEntity > m_hIntroCurtains;
	CHandle< CBaseEntity > m_hIntroCameraPosition;
	bool m_bCreatedDoorPrize;
	bool m_bIntroCurtainsClosed;
	bool m_bQueueAnnouncerFirstSaferoom;
	CHandle< CTriggerMultiple > m_hInteriorVolume;
	CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > m_hDoorPrize;
	int32 m_nDoorPrizeStageObjective;
	int32 m_nPressurePlateStageObjective;
	int32 m_nDoorPrizeViewerID;
};
