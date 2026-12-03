class CDOTA_Modifier_DarkCarnival_TreeDance_Leap : public CDOTA_Buff
{
	float32 tree_height;
	float32 give_up_distance;
	float32 ground_jump_distance;
	float32 perched_day_vision;
	float32 perched_night_vision;
	float32 m_flZDelta;
	VectorWS m_vStart;
	CHandle< CBaseEntity > m_hTarget;
	VectorWS m_vTargetPos;
	float32 m_flSpeed;
	float32 m_flSpringChanneledPercent;
	float32 m_flFlightDuration;
	float32 m_flCurrentTimeVert;
	int32 m_nLeapSpeed;
	bool m_bTargetingEntity;
	bool m_bGroundToTree;
	bool m_bTreeToGround;
	bool m_bTreeToTree;
	bool m_bIsSpringJump;
	ParticleIndex_t m_nFXIndex;
};
