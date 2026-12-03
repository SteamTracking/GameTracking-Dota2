class CDOTA_Modifier_Largo_DC_CatchyLick_Collateral : public CDOTA_Buff
{
	float32 damage;
	float32 damage_radius;
	float32 pull_collateral_damage_pct;
	float32 pull_collateral_distance;
	CHandle< CBaseEntity > m_hPullTarget;
	CUtlVector< CHandle< CBaseEntity > > m_hCollateralVictims;
};
