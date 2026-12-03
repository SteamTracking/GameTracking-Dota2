// MVDataRoot
class CDOTADarkCarnivalEncounterDefinition
{
	// MVDataUniqueMonotonicInt = "_editor/next_dark_carnival_encounter_id"
	// MPropertyAttributeEditor = "locked_int()"
	DarkCarnivalEncounterID_t m_unEncounterID; // = -1
	EFunhouseEncounterType m_eEncounterType; // = "EFunhouseEncounter_Combat"
	CUtlString m_sEncounterType;
	// MPropertyDescription = "Time before the encounter begins on its own"
	int32 m_nSetupDuration; // = 30
	// MPropertyDescription = "Time while the encounter takes place"
	int32 m_nDuration; // = 60
	// MPropertyDescription = "Time while transitioning through reward screen etc."
	int32 m_nCompleteDuration; // = 5
	// MPropertyDescription = "Minimum ascension level required for this encounter to be selected"
	int32 m_nRequiredAscension;
	CUtlVector< FunhouseEncounterMap_t > m_vecMapList;
	// MPropertyDescription = "The logic entity to spawn when beginning this encounter"
	CUtlString m_sLogicEntityName;
	// MPropertyDescription = "Spawn information by name, selected through the chosen map's m_sSpawnInfoName"
	CUtlOrderedMap< CUtlString, FunhouseEncounterSpawnInfo_t > m_mapSpawnInfo;
	// MPropertyDescription = "List this encounter in the post game round summary"
	bool m_bShowInPostGame; // = true
	// MPropertyDescription = "Icon for this encounter in the post game round summary"
	CPanoramaImageName m_strPostGameIcon;
	// MPropertyDescription = "Spawn audience for the final battle (first phase only)"
	bool m_bSpawnAudience;
};
