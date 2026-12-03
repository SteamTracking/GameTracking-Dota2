class CDOTA_Modifier_DarkCarnival_Gaoler_Passive : public CDOTA_Buff
{
	float32 vision_circle_distance;
	float32 vision_radius;
	CHandle< CBaseEntity > m_hLamp;
	ParticleIndex_t m_nLampFXIndex;
	bool m_bFlipLampSway;
};
