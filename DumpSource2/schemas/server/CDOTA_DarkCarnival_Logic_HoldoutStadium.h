class CDOTA_DarkCarnival_Logic_HoldoutStadium : public CDOTA_DarkCarnival_Logic_CombatArena
{
	bool m_bHoldoutStartRequested;
	float32 m_flHoldoutStartTimeLeft;
	int32 m_nPressurePlateStageObjective;
	float32 m_flReaggroTimer;
	CUtlVector< FunhouseSpawnDefinition_t > m_vecHoldoutSpawnDefs;
};
