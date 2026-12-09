class CDOTA_DarkCarnival_FunhouseEventNPC : public C_DOTA_BaseNPC
{
	bool m_bShopMode;
	C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerEventOptions_t > m_vecPlayerEventOptions;
	bool m_bOptionalObjectiveReward;
};
