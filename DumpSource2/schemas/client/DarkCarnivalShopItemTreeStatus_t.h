class DarkCarnivalShopItemTreeStatus_t
{
	AbilityID_t m_nItemID;
	AbilityID_t m_nRecipeID;
	bool m_bLocked;
	bool m_bBought;
	C_UtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemStatus_t > m_vecComponents;
};
