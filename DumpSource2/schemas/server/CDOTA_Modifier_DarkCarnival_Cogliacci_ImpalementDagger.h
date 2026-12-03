class CDOTA_Modifier_DarkCarnival_Cogliacci_ImpalementDagger : public CDOTA_Buff
{
	VectorWS m_vCenter;
	float32 m_flAngle;
	float32 m_flRadius;
	float32 m_flSpinSign;
	ParticleIndex_t m_nTrailFXIndex;
	bool m_bPendingDestroy;
	float32 orbit_expand_speed;
	float32 orbit_seconds_per_rotation;
	float32 dagger_range;
	float32 dagger_width;
};
