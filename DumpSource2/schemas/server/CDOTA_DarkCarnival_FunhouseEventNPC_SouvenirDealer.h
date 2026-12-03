class CDOTA_DarkCarnival_FunhouseEventNPC_SouvenirDealer : public CDOTA_DarkCarnival_FunhouseEventNPC
{
	int32 m_nAugmentLevel;
	CUtlHashtable< PlayerID_t, AbilityID_t > m_mapEldritchAffixIDs;
};
