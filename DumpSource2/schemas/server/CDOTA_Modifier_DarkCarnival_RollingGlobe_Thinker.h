class CDOTA_Modifier_DarkCarnival_RollingGlobe_Thinker : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hArena;
	bool m_bRetired;
	float32 m_flFallSpeed;
	float32 m_flWindScale;
	float32 m_flModelScale;
	float32 m_flFallOffStartZ;
	Vector m_vFallOffVelocity;
	GameTime_t m_flFallOffTime;
	GameTime_t m_flLastThinkTime;
	ParticleIndex_t m_nDropFX;
	ParticleIndex_t m_nShadowFX;
	float32 drop_height;
	float32 catch_height;
	float32 catch_radius;
	float32 fall_duration;
	float32 fall_depth;
};
