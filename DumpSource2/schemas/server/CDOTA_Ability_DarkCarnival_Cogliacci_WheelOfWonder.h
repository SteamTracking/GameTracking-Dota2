class CDOTA_Ability_DarkCarnival_Cogliacci_WheelOfWonder : public CDOTABaseAbility
{
	ParticleIndex_t m_nCastFXIndex;
	int32 num_wheels;
	int32 num_waves;
	int32 wheel_radius;
	float32 wheel_spawn_delay;
	float32 wheel_release_delay;
	float32 wheel_spacing;
	float32 wheel_interval;
	float32 wheel_speed;
	float32 wheel_damage;
	float32 wheel_mesmerize_time;
	float32 wheel_wave_interval;
	float32 rear_wheel_distance;
	float32 m_flWheelLineLength;
	bool m_bTransformedWaves;
	float32 m_flWheelCountPct;
	float32 m_flEscalationPct;
	float32 m_flCastEscalationPct;
	int32 m_nWavesLeft;
	GameTime_t m_NextWave;
	GameTime_t m_NextWheelCreate;
	int32 m_nLastWaveSource;
};
