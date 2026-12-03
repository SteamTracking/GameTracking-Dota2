class CDOTA_Modifier_Item_DC_Sticky_Bomb_Tome_Toss : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hChainTarget;
	VectorWS m_vStartPosition;
	VectorWS m_vLandPosition;
	Vector m_vHorizontalVelocity;
	float32 m_flInitialVelocityZ;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	bool m_bHorizontalMotionInterrupted;
	bool m_bLanded;
};
