class CDOTA_Modifier_Shredder_TimberChain_DC_AllyLaunch : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hTarget;
	VectorWS m_vHeadLocation;
	GameTime_t m_flLastThinkTime;
	bool m_bFinished;
	int32 speed;
};
