// MVDataRoot
class CDOTADarkCarnivalHeroItemPoolDefinition
{
	// MPropertyDescription = "Hero these pools belong to"
	// MPropertyLeafChoiceProviderFn
	CUtlString m_sHeroName;
	// MPropertyDescription = "Items this hero can be offered in the shop"
	DarkCarnivalItemPool_t m_Items;
	// MPropertyDescription = "Antiques this hero can be offered in the shop. Every item here must be marked IsAntique"
	DarkCarnivalItemPool_t m_Antiques;
	// MPropertyDescription = "Souvenirs this hero can be offered. A souvenir listed for exactly one hero is hero-specific"
	DarkCarnivalItemPool_t m_Souvenirs;
	// MPropertyDescription = "Secondary souvenirs this hero can be offered. Each offering rolls some options from m_Souvenirs and some from here. Hero-specific souvenirs and souvenirs already in m_Souvenirs are not allowed"
	DarkCarnivalItemPool_t m_FlexSouvenirPool;
};
