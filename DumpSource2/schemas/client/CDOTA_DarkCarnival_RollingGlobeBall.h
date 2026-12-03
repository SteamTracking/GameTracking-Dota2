class CDOTA_DarkCarnival_RollingGlobeBall : public CBaseAnimatingActivity
{
	VectorWS m_vLastGroundPosition;
	bool m_bHasLastGroundPosition;
	bool m_bWasOutOfArena;
	float32 m_flRadius;
	VectorWS m_vRestPosition;
	CHandle< C_BaseEntity > m_hRider;
	Vector m_vTumbleVelocity;
	GameTime_t m_flTumbleStartTime;
	float32 m_flTumbleDuration;
	float32 m_flTumbleDepth;
};
