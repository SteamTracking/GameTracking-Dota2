class CDOTA_Modifier_Item_DarkCarnival_Relic_RestlessRound_Thinker : public CDOTA_Buff
{
	float32 revenant_height;
	int32 revenant_hits;
	float32 orbit_radius;
	float32 orbit_speed;
	CHandle< CDOTABaseAbility > m_hTheCalling;
	int32 m_nRevenantCount;
	float32 m_flStartAngle;
	float32 m_flHitRadius;
};
