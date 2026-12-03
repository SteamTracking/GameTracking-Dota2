// MVDataRoot
// MVDataSingleton
// MVDataPreviewWidget = "blessing_graph"
// MCustomFGDMetadata = "{ promote_children=[ { key="_editor" mode="ARRAY_OF_MULTIPLE" class="blessing_editor_guide" promotion_mode="VDATA_PROMOTE_AS_CHILD_NODE" }, ] }"
class CDOTALabyrinthBlessingsMap
{
	CUtlString m_strBlessingEventAction;
	// MPropertyDescription = "Event action representing granting currency"
	CUtlString m_strCurrencyGrantEventAction;
	// MPropertyDescription = "Event action representing spending currency"
	CUtlString m_strCurrencySpendEventAction;
	// MPropertyDescription = "Event action counting blessing levels. Its max_grants is the max blessing level"
	CUtlString m_strBlessingLevelEventAction;
	// MPropertyDescription = "Currency cost of the first blessing level"
	int32 m_nBlessingLevelBaseCost;
	// MPropertyDescription = "Additional currency cost of each blessing level per level already owned"
	int32 m_nBlessingLevelCostPerLevel;
	// MPropertyDescription = "Heroes that can't be picked until they are unlocked with currency"
	CUtlVector< BlessingHeroUnlock_t > m_vecHeroUnlocks;
	// MPropertyDescription = "Percent bonus to currency gain per party member >1"
	int32 m_nPartyBonusPctPerMember;
	// MPropertyAttributeEditor = "locked_int()"
	BlessingTypeID_t m_nNextBlessingTypeID;
	// MPropertyAttributeEditor = "locked_int()"
	BlessingID_t m_nNextBlessingID;
	// MPropertyAttributeEditor = "VDataNodePicker(//m_mapBlessingTypes/*)"
	CUtlString m_UnlockHeroBlessingType;
	CUtlVector< CUtlString > m_vecHeroNames;
	int32 m_nNumStartingHeroesUnlocked;
	// MPropertyAttributeEditor = "VDataNodePicker(//m_mapBlessingTypes/*)"
	CUtlString m_UnlockLegacyHeroBlessingType;
	CUtlVector< CUtlString > m_vecLegacyHeroNames;
	int32 m_nNumStartingLegacyHeroesUnlocked;
	// MVDataPromoteField = 0
	CUtlDict< BlessingType_t > m_mapBlessingTypes;
	// MVDataPromoteField = 0
	CUtlDict< Blessing_t > m_mapBlessings;
	// MVDataPromoteField = 0
	CUtlVector< BlessingPath_t > m_vecPaths;
};
