class CDOTA_Modifier_Bex_HowlingMass : public CDOTA_Buff
{
	float32 damage_tick_rate;
	float32 damage_per_second;
	float32 madness_per_second;
	VectorWS m_vPreviousLocation;
	VectorWS m_vDesiredLocation;
	GameTime_t m_flLastTentacleLaunchTime;
	float32 tentacle_cooldown;
	int32 m_nLastSentTentacleIndex;
	int32 m_nTentacleToDestroyIndex;
	VectorWS m_vCurrentTentacleLocation;
	int32 break_distance;
	int32 shield_base;
	int32 total_shield;
	int32 m_nDamageAbsorbed;
	int32 status_resistance;
	float32 model_scale_animate_time;
	bool m_bEnableMotionController;
	bool m_bInAggressiveStance;
	int32 m_iPoseParameterBiting;
	Quaternion m_qBallOrientation;
};
