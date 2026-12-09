class CDOTA_Ability_DarkCarnival_MorphlingAutomaton_MarsSoldierSpear : public CDOTABaseAbility
{
	CUtlVector< CHandle< CBaseEntity > > hAlreadyHitList;
	int32 damage;
	CUtlVector< CHandle< CBaseEntity > > hImpaledTargetList;
	int32 m_nTargetsImpaled;
	int32 m_nMaxImpaleTargets;
};
