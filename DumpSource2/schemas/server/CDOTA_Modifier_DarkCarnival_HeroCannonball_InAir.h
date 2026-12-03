class CDOTA_Modifier_DarkCarnival_HeroCannonball_InAir : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hArena;
	bool m_bFinished;
	bool m_bExitShot;
	float32 max_flight_time;
	VectorWS m_vLaunchOrigin;
	Vector m_vLaunchVelocity;
	float32 gravity;
};
