class CDOTA_Modifier_DC_OgreSealFlop : public CDOTA_Buff
{
	int32 m_nHopCount;
	bool m_bHorizontalMotionInterrupted;
	VectorWS m_vStartPosition;
	VectorWS m_vTargetPosition;
	VectorWS m_vHopAnchor;
	Vector m_vHorizontalVelocity;
	float32 m_flInitialVelocityZ;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
};
