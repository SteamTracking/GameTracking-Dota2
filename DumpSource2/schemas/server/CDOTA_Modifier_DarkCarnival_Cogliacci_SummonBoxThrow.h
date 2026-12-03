class CDOTA_Modifier_DarkCarnival_Cogliacci_SummonBoxThrow : public CDOTA_Buff
{
	float32 m_flPredictedTotalTime;
	VectorWS m_vStartPosition;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	bool m_bHorizontalMotionInterrupted;
	bool m_bDamageApplied;
	Vector m_vHorizontalVelocity;
	VectorWS m_vLastKnownTargetPosition;
	float32 m_flInitialVelocityZ;
	bool m_bDone;
	bool m_bLanded;
	float32 radius;
};
