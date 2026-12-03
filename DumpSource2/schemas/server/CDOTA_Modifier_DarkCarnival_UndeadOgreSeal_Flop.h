class CDOTA_Modifier_DarkCarnival_UndeadOgreSeal_Flop : public CDOTA_Buff
{
	float32 hop_distance;
	float32 hop_shorten_step;
	float32 radius;
	int32 m_nHopCount;
	bool m_bHorizontalMotionInterrupted;
	ParticleIndex_t m_nMarkerFXIndex;
	VectorWS m_vStartPosition;
	VectorWS m_vTargetPosition;
	VectorWS m_vHopAnchor;
	Vector m_vDirection;
	Vector m_vHorizontalVelocity;
	float32 m_flInitialVelocityZ;
	float32 m_flPredictedTotalTime;
	float32 m_flCurrentTimeHoriz;
	float32 m_flCurrentTimeVert;
};
