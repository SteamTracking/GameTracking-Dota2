class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_HomingMissile : public CDOTA_Buff
{
	float32 model_scale;
	int32 hero_damage;
	float32 speed;
	float32 acceleration;
	float32 damage;
	float32 radius;
	float32 stun_duration;
	float32 pre_flight_time;
	int32 missile_health;
	CHandle< CBaseEntity > m_hTarget;
	CountdownTimer m_PreFlight;
	bool m_bDetonated;
	GameTime_t m_BlastRadiusFadeTime;
};
