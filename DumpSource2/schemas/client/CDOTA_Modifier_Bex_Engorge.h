class CDOTA_Modifier_Bex_Engorge : public CDOTA_Buff
{
	CUtlVector< CHandle< C_BaseEntity > > m_vecEngorgedEnemies;
	float32 radius;
	float32 modelscale;
};
