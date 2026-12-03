class CDOTA_Modifier_DarkCarnival_PrimalBeast_Pulverize_Self : public CDOTA_Buff
{
	CHandle< C_DOTA_BaseNPC > m_hTarget;
	VectorWS m_vPulverizeCenter;
	VectorWS m_vCasterStartPos;
	int32 splash_radius;
	float32 interval;
	float32 ministun;
	int32 damage_pct;
	int32 bonus_damage_per_hit_pct;
	int32 m_nHitCount;
};
