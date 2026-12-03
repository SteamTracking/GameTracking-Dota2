class CDOTA_Unit_Cogliacci : public CDOTA_BaseNPC_CreatureDCBoss
{
	VectorWS m_vRidePosN;
	VectorWS m_vRidePosE;
	VectorWS m_vRidePosS;
	VectorWS m_vRidePosW;
	VectorWS m_vHomePosition;
	VectorWS m_vLastRideLocation;
	VectorWS m_vForceRideLocation;
	int32 m_nAttackPatternIndex;
	int32 m_nPhaseIndex;
	int32 m_nCurrentAttacksBetweenRides;
	int32 m_nNumAttacksBeforeRide;
	bool m_bReturnHome;
	bool m_bHasLeveledUp;
	bool m_bTransformationPending;
	bool m_bDefeated;
	bool m_bDying;
	bool m_bMovedToStartPosition;
	bool m_bTransformationRideIssued;
	bool m_bInVictorySequence;
	bool m_bVictoryPose;
	bool m_bUsesTransformedHealth;
	bool m_bHasEndingCameraYaw;
	float32 m_flEndingCameraYaw;
	GameTime_t m_BoxBreakWaitEndTime;
};
