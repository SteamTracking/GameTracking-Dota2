class CDOTA_DarkCarnival_OptionalObjective_RetrievalLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< CBaseEntity > m_hVIP;
	CUtlVector< CHandle< CBaseEntity > > m_vecObjects;
	CUtlVector< CHandle< CBaseEntity > > m_vecObjectCarriers;
	int32 m_nObjectsDelivered;
	int32 m_nObjectsTotal;
	bool m_bRetrievalFinished;
	DarkCarnivalOptionalObjectiveRetrieval_t m_Retrieval;
};
