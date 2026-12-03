class CDOTA_Modifier_Item_DC_Explosive_Spring_Hop : public CDOTA_Buff
{
	VectorWS m_vStartPosition;
	VectorWS m_vLandPosition;
	Vector m_vHorizontalVelocity;
	float32 m_flInitialVelocityZ;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	float32 m_flHopDistance;
	int32 m_nDamagePct;
	int32 m_nHopsRemaining;
	int32 m_nDurationPct;
	int32 m_nHopDurationPct;
	bool m_bHorizontalMotionInterrupted;
	bool m_bLanded;
};
