class CDOTA_DarkCarnival_OptionalObjective_CapturePointLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CUtlVector< CHandle< CBaseEntity > > m_vecControlPoints;
	CHandle< CBaseEntity > m_hVIP;
	DarkCarnivalOptionalObjectiveDefend_t m_Defend;
};
