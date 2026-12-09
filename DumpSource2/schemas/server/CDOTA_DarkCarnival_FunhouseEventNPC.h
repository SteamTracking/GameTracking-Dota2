class CDOTA_DarkCarnival_FunhouseEventNPC : public CDOTA_BaseNPC
{
	bool m_bShopMode;
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions;
	bool m_bOptionalObjectiveReward;
	CUtlHashtable< PlayerID_t, VectorWS > m_mapInteractionStartPos;
	CUtlHashtable< PlayerID_t, CHandle< CBaseEntity > > m_mapPlayerGivenItem;
};
