class C_DOTA_Item_DarkCarnival_Relic_Tether : public C_DOTA_Item
{
	CHandle< C_BaseEntity > m_hTarget;
	CUtlVector< CHandle< C_BaseEntity > > m_vecExtraTargets;
	VectorWS m_vProjectileLocation;
	bool m_bProjectileActive;
	int32 latch_distance;
	int32 m_iProjectileIndex;
};
