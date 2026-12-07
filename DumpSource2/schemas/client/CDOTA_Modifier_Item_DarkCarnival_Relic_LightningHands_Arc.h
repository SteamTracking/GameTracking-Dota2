class CDOTA_Modifier_Item_DarkCarnival_Relic_LightningHands_Arc : public CDOTA_Buff
{
	float32 radius;
	int32 jump_count;
	float32 jump_delay;
	float32 base_damage;
	float32 int_damage_pct;
	float32 m_flArcDamage;
	int32 m_iCurJumpCount;
	VectorWS m_vCurTargetLoc;
	CUtlVector< CHandle< C_BaseEntity > > m_hHitEntities;
};
