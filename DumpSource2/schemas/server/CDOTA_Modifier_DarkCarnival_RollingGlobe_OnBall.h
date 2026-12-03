class CDOTA_Modifier_DarkCarnival_RollingGlobe_OnBall : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hArena;
	CHandle< CDOTA_DarkCarnival_RollingGlobeBall > m_hBall;
	int32 m_nStartIndex;
	VectorWS m_vMountFrom;
	VectorWS m_vMountTo;
	bool m_bMounting;
	Vector m_vVelocity;
	VectorWS m_vSteerTarget;
	bool m_bSteering;
	bool m_bMotionControllerApplied;
	float32 rolling_drag;
	float32 coast_drag;
	float32 arrive_radius;
	float32 bump_restitution;
	float32 bump_stun_duration;
	float32 fall_duration;
	float32 fall_depth;
	bool m_bRolling;
	float32 ball_radius;
	float32 ball_move_speed;
	float32 mount_duration;
	float32 mount_jump_height;
};
