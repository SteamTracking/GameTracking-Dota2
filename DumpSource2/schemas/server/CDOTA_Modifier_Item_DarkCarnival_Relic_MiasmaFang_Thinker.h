class CDOTA_Modifier_Item_DarkCarnival_Relic_MiasmaFang_Thinker : public CDOTA_Buff
{
	float32 radius;
	float32 start_radius;
	float32 speed;
	float32 duration;
	float32 m_flTickDamage;
	float32 m_flCurrentRadius;
	GameTime_t m_flLastThinkTime;
	CUtlVector< CHandle< CBaseEntity > > m_hHitUnits;
};
