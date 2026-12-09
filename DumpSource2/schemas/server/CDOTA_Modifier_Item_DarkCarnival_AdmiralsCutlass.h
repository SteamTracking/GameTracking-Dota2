class CDOTA_Modifier_Item_DarkCarnival_AdmiralsCutlass : public CDOTA_Buff_Souvenir
{
	bool m_bTidebringerAttack;
	float32 cleave_starting_width;
	float32 cleave_ending_width;
	float32 cleave_distance;
	float32 damage_bonus;
	float32 str_damage_pct;
	ParticleIndex_t m_nFXIndex;
	float32 cleave_damage;
	float32 cooldown_reduction_per_hero_hit;
};
