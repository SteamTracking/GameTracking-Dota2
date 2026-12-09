class CDOTA_Modifier_Item_DarkCarnival_Relic_RedMistWarDrum_Call : public CDOTA_Buff
{
	CUtlVector< CHandle< CBaseEntity > > m_vecTauntedEnemies;
	float32 duration_per_taunt;
	float32 armor_per_taunt;
	float32 max_bonus_duration_pct;
};
