class CDOTA_Modifier_DarkCarnival_Cogliacci_SpotlightHook : public CDOTA_Buff
{
	VectorWS m_vStartPosition;
	Vector m_vDirection;
	float32 m_flDistance;
	float32 m_flTraveled;
	float32 m_flRetractEndTime;
	bool m_bRetracting;
	CHandle< CBaseEntity > m_hVictim;
	ParticleIndex_t m_nChainFXIndex;
	float32 hook_speed;
	float32 hook_return_speed;
	float32 hook_width;
	float32 hook_damage;
	float32 hook_head_offset;
};
