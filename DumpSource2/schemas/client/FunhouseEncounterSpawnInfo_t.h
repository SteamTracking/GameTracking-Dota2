class FunhouseEncounterSpawnInfo_t
{
	FunhouseSpawnDefinition_t m_InitialSpawnDef;
	CUtlVector< FunhouseSpawnDefinition_t* > m_vecSpawnDefs;
	FunhouseSpawnDefinition_t m_AirlockFloodSpawnDef;
	// MPropertyDescription = "Additional move speed given to Roshan when he is released at the end of the round"
	int32 m_nRoshanBonusMoveSpeed;
	// MPropertyDescription = "Number of boss units in this encounter. The boss reward pool is split evenly between them"
	int32 m_nBossCount; // = 1
};
