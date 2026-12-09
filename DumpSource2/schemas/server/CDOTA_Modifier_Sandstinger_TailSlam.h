class CDOTA_Modifier_Sandstinger_TailSlam : public CDOTA_Buff
{
	float32 impact_delay;
	float32 radius;
	float32 attack_damage_pct;
	float32 stun_duration;
	int32 impact_count;
	Vector m_vDirection;
	float32 m_flLength;
	ParticleIndex_t m_nTellFXIndex;
	ParticleIndex_t m_nTelegraphFXIndex;
};
