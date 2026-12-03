class CDOTA_Modifier_Shredder_WhirlingDeath_DC_Attribute : public CDOTA_Buff
{
	float32 m_flTotalAttributes;
	CUtlOrderedMap< GameTime_t, float32 > m_mapAttributeExpireTimes;
};
