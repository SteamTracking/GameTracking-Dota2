class CDOTA_Modifier_Item_DarkCarnival_Relic_Supernova_Egg : public CDOTA_Buff
{
	int32 egg_attacks;
	float32 radius;
	float32 burn_damage_per_second;
	float32 str_damage_pct;
	float32 stun_duration;
	CHandle< CBaseEntity > m_hKiller;
	bool m_bBroken;
};
