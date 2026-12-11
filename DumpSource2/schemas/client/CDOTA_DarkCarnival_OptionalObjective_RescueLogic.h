class CDOTA_DarkCarnival_OptionalObjective_RescueLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< C_BaseEntity > m_hVIP;
	CHandle< C_DOTA_BaseNPC > m_hPrison;
	bool m_bRescueFinished;
	DarkCarnivalOptionalObjectiveRescue_t m_Rescue;
};
