class CDOTA_Modifier_DarkCarnival_TightRope_Jump : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hArena;
	VectorWS m_vStartPos;
	VectorWS m_vTargetPos;
	int32 m_nTargetRope;
	float32 jump_height;
	bool m_bLanded;
};
