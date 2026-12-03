class C_DOTA_SimpleObstruction : public C_BaseEntity
{
	bool m_bEnabled;
	bool m_bBlockFoW;
	bool m_bBlockNav;
	int32 m_eTeamBlocked;
	uint32 m_unOccluderID;
	bool m_bBlockingGridNav;
	bool m_bPrevEnabled;
};
