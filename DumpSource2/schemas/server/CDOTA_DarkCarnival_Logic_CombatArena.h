class CDOTA_DarkCarnival_Logic_CombatArena : public CDOTA_DarkCarnival_FunhouseLogicEntity
{
	int32 m_nDuration;
	float32 m_flTimeLeft;
	CHandle< CTriggerMultiple > m_hInteriorVolume;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
	CHandle< CBaseEntity > m_hRoshan;
	CHandle< CBaseEntity > m_hRoshanTarget;
	float32 m_flFloodSpawnTimer;
	bool m_bBroadcastedTimeRemainingNotification;
	bool m_bIsBossCombatRound;
	bool m_bBossKilled;
	int32 m_nEnemiesKilledScore;
	int32 m_nCoinsPickedUp;
	bool m_bAnyPlayerDeaths;
	int32 m_nTicketStarsEarned;
	bool m_bOptionalObjectivePending;
	int32 m_nRoundStageObjective;
	int32 m_nBackstageStageObjective;
};
