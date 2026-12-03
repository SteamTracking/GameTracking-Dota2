class CDOTA_Ability_DarkCarnival_Cogliacci_UnicycleMove : public CDOTABaseAbility, public CHorizontalMotionController
{
	ParticleIndex_t m_nPreviewFX;
	int32 m_nRideCount;
	int32 m_nEscalationCount;
	bool m_bRiding;
	VectorWS m_vCurrentPosition;
	VectorWS m_vRideStartPosition;
	Vector m_vRideDirection;
	float32 m_flRideDistance;
	int32 m_nBoxesDropped;
	int32 m_nBoxCount;
	ParticleIndex_t m_nMaxSpeedIndex;
	ParticleIndex_t m_nWhoopeeTrailFX;
	CHandle< CBaseEntity > m_hScuttleBox;
	GameTime_t m_NextScuttleDaggerTime;
	int32 m_nScuttleDaggersLaunched;
	int32 m_nProjectileHandle;
	float32 speed;
	float32 hit_radius;
	float32 damage;
	float32 knockback_duration;
	float32 knockback_distance;
	float32 knockback_height;
};
