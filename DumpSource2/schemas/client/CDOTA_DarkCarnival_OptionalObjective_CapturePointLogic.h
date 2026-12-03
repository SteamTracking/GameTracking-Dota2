class CDOTA_DarkCarnival_OptionalObjective_CapturePointLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CUtlVector< CHandle< C_BaseEntity > > m_vecControlPoints;
	CHandle< C_BaseEntity > m_hVIP;
	DarkCarnivalOptionalObjectiveDefend_t m_Defend;
};
