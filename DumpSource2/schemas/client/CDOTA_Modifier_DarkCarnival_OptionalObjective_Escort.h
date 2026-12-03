class CDOTA_Modifier_DarkCarnival_OptionalObjective_Escort : public CDOTA_Buff
{
	CHandle< C_BaseEntity > m_hLeaderHintHero;
	CHandle< C_BaseEntity > m_hLeader;
	CHandle< C_BaseEntity > m_hFollowOrderTarget;
	VectorWS m_vFollowLeaderPos;
	int32 m_nMiningCrystal;
	int32 m_nApproachCrystal;
	GameTime_t m_flApproachStartTime;
	int32 m_nCrystalsMined;
	uint32 m_unCrystalsMinedMask;
	bool m_bHasStartedMoving;
	float32 m_flMiningProgress;
	GameTime_t m_flNextWorkGestureTime;
};
