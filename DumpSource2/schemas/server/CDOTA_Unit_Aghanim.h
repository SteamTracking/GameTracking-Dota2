class CDOTA_Unit_Aghanim : public CDOTA_BaseNPC_CreatureDCBoss
{
	VectorWS m_vHomePosition;
	VectorWS m_vLastBlinkLocation;
	GameTime_t m_flNextLaughTime;
	bool m_bRambleFinished;
	int32 m_nAttackPatternIndex;
	int32 m_nPhaseIndex;
	int32 m_nCurrentAttacksBetweenTeleport;
	int32 m_nNumAttacksBeforeTeleport;
	bool m_bReturnHome;
	bool m_bHasLeveledUp;
};
