class CDOTA_Modifier_DarkCarnival_PrimalBeast_Boss_Onslaught_Knockback : public CDOTA_Buff
{
	VectorWS m_vLoc;
	float32 m_flPredictedTotalTime;
	VectorWS m_vStartPosition;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
	bool m_bHorizontalMotionInterrupted;
	bool m_bTargetTeleported;
	Vector m_vHorizontalVelocity;
	VectorWS m_vLastKnownTargetPosition;
	float32 m_flInitialVelocityZ;
	bool m_bKillOnImpact;
};
