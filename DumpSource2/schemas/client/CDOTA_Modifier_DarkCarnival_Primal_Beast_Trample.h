class CDOTA_Modifier_DarkCarnival_Primal_Beast_Trample : public CDOTA_Buff
{
	int32 effect_radius;
	VectorWS vLastPos;
	float32 flCurrentDistance;
	int32 step_distance;
	int32 bonus_magic_resistance;
	bool m_bIsUnslowable;
	CHandle< C_BaseEntity > m_hTargetHero;
};
