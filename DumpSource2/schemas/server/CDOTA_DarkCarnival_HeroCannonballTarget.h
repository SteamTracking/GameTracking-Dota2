class CDOTA_DarkCarnival_HeroCannonballTarget : public CBaseAnimatingActivity
{
	float32 m_flPathLength;
	float32 m_flStartDistance;
	float32 m_flVelocity;
	GameTime_t m_flStartTime;
	bool m_bHit;
	float32 m_flModelHeight;
};
