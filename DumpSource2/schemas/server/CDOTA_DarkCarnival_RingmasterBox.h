class CDOTA_DarkCarnival_RingmasterBox : public CDOTA_BaseNPC
{
	CHandle< CBaseEntity > m_hArena;
	CHandle< CDOTA_BaseNPC > m_hOpener;
	int32 m_nBoxState;
	bool m_bDoneShuffling;
};
