class FunhouseSpawnEnemyGroup_t
{
	int32 m_nGroupsToSpawn; // = 1
	CUtlVector< FunhouseSpawnEnemyDefinition_t > m_vecEnemiesInGroup;
	EFunhouseSpawnBehavior m_eSpawnBehavior; // = "EFunhouseSpawnRandom"
};
