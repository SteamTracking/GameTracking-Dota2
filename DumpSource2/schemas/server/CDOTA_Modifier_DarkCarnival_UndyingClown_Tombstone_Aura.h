class CDOTA_Modifier_DarkCarnival_UndyingClown_Tombstone_Aura : public CDOTA_Buff
{
	float32 zombie_interval;
	int32 zombies_per_target;
	float32 zombie_duration;
	float32 zombie_damage_pct;
	CUtlVector< CHandle< CBaseEntity > > m_vecZombies;
};
