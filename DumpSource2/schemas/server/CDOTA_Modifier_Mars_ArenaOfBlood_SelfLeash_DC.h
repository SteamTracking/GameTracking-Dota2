class CDOTA_Modifier_Mars_ArenaOfBlood_SelfLeash_DC : public CDOTA_Buff
{
	float32 radius;
	float32 width;
	bool m_bLeashed;
	CHandle< CBaseEntity > m_hThinker;
	VectorWS m_vOriginLoc;
};
