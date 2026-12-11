class CDOTA_DarkCarnival_OptionalObjective_RescueLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< CBaseEntity > m_hVIP;
	CHandle< CDOTA_BaseNPC > m_hPrison;
	bool m_bRescueFinished;
	DarkCarnivalOptionalObjectiveRescue_t m_Rescue;
};
