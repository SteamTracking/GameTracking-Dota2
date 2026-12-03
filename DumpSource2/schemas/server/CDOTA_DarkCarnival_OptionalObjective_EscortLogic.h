class CDOTA_DarkCarnival_OptionalObjective_EscortLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< CBaseEntity > m_hVIP;
	CUtlVector< CHandle< CBaseEntity > > m_vecWaypointEntities;
	bool m_bEscortFinished;
	DarkCarnivalOptionalObjectiveEscort_t m_Escort;
};
