class CDOTA_DarkCarnival_OptionalObjective_EscortLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< C_BaseEntity > m_hVIP;
	CUtlVector< CHandle< C_BaseEntity > > m_vecWaypointEntities;
	bool m_bEscortFinished;
	DarkCarnivalOptionalObjectiveEscort_t m_Escort;
};
