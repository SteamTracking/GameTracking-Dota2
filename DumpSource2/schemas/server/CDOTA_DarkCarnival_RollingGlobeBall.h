class CDOTA_DarkCarnival_RollingGlobeBall : public CBaseAnimatingActivity
{
	float32 m_flRadius;
	VectorWS m_vRestPosition;
	CHandle< CBaseEntity > m_hRider;
	Vector m_vTumbleVelocity;
	GameTime_t m_flTumbleStartTime;
	float32 m_flTumbleDuration;
	float32 m_flTumbleDepth;
};
