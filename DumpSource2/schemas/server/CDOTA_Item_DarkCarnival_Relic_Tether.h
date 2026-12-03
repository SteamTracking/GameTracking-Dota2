class CDOTA_Item_DarkCarnival_Relic_Tether : public CDOTA_Item, public CHorizontalMotionController
{
	CHandle< CBaseEntity > m_hTarget;
	CUtlVector< CHandle< CBaseEntity > > m_vecExtraTargets;
	VectorWS m_vProjectileLocation;
	bool m_bProjectileActive;
	int32 latch_distance;
	int32 m_iProjectileIndex;
};
