class CDOTA_Ability_Mars_Spear_DC : public CDOTABaseAbility
{
	CUtlVector< CHandle< CBaseEntity > > hAlreadyHitList;
	CUtlVector< CHandle< CBaseEntity > > hBoomstickHitList;
	bool m_bBoomstickExploded;
	int32 damage;
	CUtlVector< CHandle< CBaseEntity > > hImpaledTargetList;
	int32 m_nCaptainsImpaled;
	int32 m_nMaxImpaleCaptains;
	bool m_bHadBulwarkEnabled;
	VectorWS m_vLastTrailThinkerLocation;
	bool bHasStartedBurning;
};
