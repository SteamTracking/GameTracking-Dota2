class DarkCarnivalShopItemTreeStatus_t
{
	AbilityID_t m_nItemID;
	AbilityID_t m_nRecipeID;
	bool m_bLocked;
	bool m_bBought;
	CUtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemStatus_t > m_vecComponents;
};
