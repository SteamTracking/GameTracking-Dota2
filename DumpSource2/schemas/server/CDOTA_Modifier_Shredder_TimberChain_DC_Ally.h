class CDOTA_Modifier_Shredder_TimberChain_DC_Ally : public CDOTA_Buff
{
	CUtlVector< CHandle< CBaseEntity > > m_hDamaged;
	CHandle< CBaseEntity > m_hTarget;
	int32 speed;
	int32 radius;
	int32 damage;
};
