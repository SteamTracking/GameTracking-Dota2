class CDOTA_DarkCarnival_Logic_StartingRoom : public CDOTA_DarkCarnival_FunhouseLogicEntity
{
	CHandle< C_BaseEntity > m_hDoorPrizeSpawner;
	VectorWS[4] m_arrPlayerSpawners;
	VectorWS[4] m_arrPlayerIntroSpawners;
	CHandle< C_BaseEntity > m_hIntroCurtains;
	CHandle< C_BaseEntity > m_hIntroCameraPosition;
	bool m_bCreatedDoorPrize;
	bool m_bIntroCurtainsClosed;
	bool m_bQueueAnnouncerFirstSaferoom;
};
