class CDOTA_Modifier_DarkCarnival_NyxAssassin_SpikedCarapace : public CDOTA_Buff
{
	float32 stun_duration;
	float32 damage_reflect_pct;
	float32 attack_damage_pct;
	CUtlVector< CHandle< CBaseEntity > > m_vecAlreadyReflected;
};
