class CDOTA_Modifier_Item_DarkCarnival_Relic_TagTeam : public CDOTA_Buff_Souvenir
{
	ParticleIndex_t m_nFXIndex;
	CHandle< CBaseEntity > m_hSigil;
	int32 punch_chance_pct;
	float32 punch_crit_pct;
	float32 air_time;
	int32 kick_chance_pct;
	float32 kick_crit_pct;
	CUtlVector< AttackRecord_t > m_PunchRecords;
	CUtlVector< AttackRecord_t > m_KickRecords;
};
