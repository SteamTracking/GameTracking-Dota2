class CDOTA_Modifier_DarkCarnival_Primal_Beast_Trample : public CDOTA_Buff
{
	float32 m_flCircleDirection;
	VectorWS m_vLastMoveGoal;
	bool m_bHasMoveGoal;
	int32 effect_radius;
	VectorWS vLastPos;
	float32 flCurrentDistance;
	int32 step_distance;
	int32 bonus_magic_resistance;
	bool m_bIsUnslowable;
	CHandle< CBaseEntity > m_hTargetHero;
};
