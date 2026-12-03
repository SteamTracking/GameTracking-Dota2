class CDOTA_Modifier_DarkCarnival_FrogShaman_Swing : public CDOTA_Buff
{
	float32 damage_radius;
	float32 slow_duration;
	float32 knockback_distance;
	float32 knockback_duration;
	VectorWS m_vLastPrimaryCenter;
	VectorWS m_vLastSecondaryCenter;
	VectorWS m_vTargetPoint;
	bool m_bHasPreviousSample;
	CUtlVector< CHandle< CBaseEntity > > m_vecHitTargets;
};
