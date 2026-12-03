class CDOTA_DarkCarnival_OptionalObjective_ChannelLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< C_BaseEntity > m_hVIP;
	CHandle< C_BaseEntity > m_hCage;
	CUtlVector< CHandle< C_BaseEntity > > m_vecOutposts;
	bool m_bChannelFinished;
	DarkCarnivalOptionalObjectiveChannel_t m_Channel;
};
