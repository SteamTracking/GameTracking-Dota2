class CDOTA_Modifier_DarkCarnival_Elite_Stone : public CDOTA_Buff
{
	float32 interval;
	float32 initial_cooldown;
	float32 trigger_radius;
	float32 gaze_duration;
	float32 gaze_radius;
	float32 vision_cone;
	float32 face_duration;
	float32 stone_duration;
	float32 bonus_physical_damage;
	GameTime_t m_flNextGazeTime;
};
