class CDOTA_Item_DarkCarnival_Relic_ShadowWave : public CDOTA_Item
{
	CUtlVector< CHandle< CBaseEntity > > m_hHitEntities;
	float32 m_flBounceRadius;
	float32 m_flDamageRadius;
	float32 m_flDamage;
	float32 m_flArmorDuration;
};
