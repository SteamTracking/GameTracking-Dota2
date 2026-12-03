class CDOTA_DarkCarnival_OptionalObjectiveLogic : public CDOTA_DarkCarnival_FunhouseLogicEntity
{
	CHandle< CBaseEntity > m_hCombatLogic;
	CUtlString m_sRewardEventNPC;
	EDarkCarnivalOptionalObjectiveState m_eObjectiveState;
	int32 m_nVIPIndex;
	uint32 m_unContributorPlayerMask;
};
