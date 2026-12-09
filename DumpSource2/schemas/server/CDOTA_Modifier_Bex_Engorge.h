class CDOTA_Modifier_Bex_Engorge : public CDOTA_Buff
{
	CUtlVector< CHandle< CBaseEntity > > m_vecEngorgedEnemies;
	float32 radius;
	float32 modelscale;
	int32 break_distance;
	VectorWS m_vPreviousPosition;
};
