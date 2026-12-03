class CDOTA_DarkCarnival_OptionalObjective_ChannelLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< CBaseEntity > m_hVIP;
	CHandle< CBaseEntity > m_hCage;
	CUtlVector< CHandle< CBaseEntity > > m_vecOutposts;
	bool m_bChannelFinished;
	DarkCarnivalOptionalObjectiveChannel_t m_Channel;
};
