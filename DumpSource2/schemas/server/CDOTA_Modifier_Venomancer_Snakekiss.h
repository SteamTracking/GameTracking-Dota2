class CDOTA_Modifier_Venomancer_Snakekiss : public CDOTA_Buff
{
	float32 base_heal;
	float32 tick_heal;
	float32 damage_interval;
	float32 bonus_attack_speed;
	int32 bonus_movement_speed;
	GameTime_t m_flNextDamageInterval;
	int32 m_nWardIndex;
	float32 m_flPositionAngle;
	float32 m_flTargetPreviousYaw;
	ParticleIndex_t m_nFXIndex;
	bool m_bBittenThisFrame;
};
