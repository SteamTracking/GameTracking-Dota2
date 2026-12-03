class CDOTA_DarkCarnival_FunhouseEvent_BonusChickenSimple : public CDOTA_DarkCarnival_FunhouseLogicEntity
{
	CHandle< CBaseEntity > m_hSpawner;
	bool m_bSpawnedChicken;
	CHandle< CDOTA_BaseNPC > m_hChicken;
	float32 m_flTimeLeft;
	CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock;
};
