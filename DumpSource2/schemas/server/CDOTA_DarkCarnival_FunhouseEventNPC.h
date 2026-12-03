class CDOTA_DarkCarnival_FunhouseEventNPC : public CDOTA_BaseNPC
{
	bool m_bShopMode;
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions;
	CUtlHashtable< PlayerID_t, ParticleIndex_t > m_mapPendingPlayerArrowFXIndex;
	CUtlHashtable< PlayerID_t, VectorWS > m_mapInteractionStartPos;
	CUtlHashtable< PlayerID_t, CHandle< CBaseEntity > > m_mapPlayerGivenItem;
	bool m_bOptionalObjectiveReward;
};
