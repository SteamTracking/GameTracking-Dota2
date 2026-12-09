class CDOTA_Modifier_DarkCarnival_Elite_Stone_Facing : public CDOTA_Buff
{
	float32 gaze_radius;
	float32 vision_cone;
	float32 face_duration;
	float32 stone_duration;
	float32 bonus_physical_damage;
	float32 m_flAccumulatedTime;
	GameTime_t m_flLastThink;
	ParticleIndex_t m_nFXIndex;
	ParticleIndex_t m_nDebuffFXIndex;
};
