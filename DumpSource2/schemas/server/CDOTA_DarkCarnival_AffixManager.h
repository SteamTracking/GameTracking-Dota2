class CDOTA_DarkCarnival_AffixManager : public CBaseEntity
{
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalAffixManagerItemState_t > m_vecItemState;
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalStashedItem_t > m_vecStashedItems;
};
