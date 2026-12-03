class CDOTA_Modifier_DarkCarnival_HeroCannonball_InCannon : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hArena;
	CHandle< CBaseEntity > m_hCannon;
	int32 m_nCannonIndex;
	VectorWS m_vCannonPosition;
	VectorWS m_vFireTarget;
	float32 m_flAimPitch;
	bool m_bArmed;
	bool m_bFireRequested;
	bool m_bMotionControllerApplied;
	float32 aim_pitch;
	float32 min_aim_pitch;
	float32 max_aim_pitch;
	float32 launch_speed;
	float32 launch_height;
	float32 gravity;
};
