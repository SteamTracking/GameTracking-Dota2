class CDOTA_Modifier_Bex_CosmicHorrorBehavior : public CDOTA_Buff
{
	bool split;
	bool large;
	float32 horror_search_radius;
	float32 building_damage_multiplier;
	int32 horror_attack_speed;
	float32 m_flMadnessOnHit;
	CHandle< CBaseEntity > m_hPriorityTarget;
	CHandle< CBaseEntity > m_hSecondaryTarget;
	float32 armor;
	float32 magic_resist;
	float32 horror_resistance_share_percent;
};
