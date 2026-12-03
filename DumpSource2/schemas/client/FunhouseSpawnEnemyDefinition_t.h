class FunhouseSpawnEnemyDefinition_t
{
	// MPropertyDescription = "Name of the creature to spawn"
	CUtlString m_sEnemyName;
	// MPropertyDescription = "Max number of this enemies to create per group"
	int32 m_nEnemiesPerGroup; // = 1
	bool m_bBossUnit;
	bool m_bSpawnWithBoxSpawnSequence; // = true
	// MPropertyDescription = "Upgrade spawned units to considered hero units"
	bool m_bConsideredHero;
	// MPropertyDescription = "Name of an entity in the round's map to spawn at, overriding the group's spawn location"
	CUtlString m_sSpawnTargetName;
};
