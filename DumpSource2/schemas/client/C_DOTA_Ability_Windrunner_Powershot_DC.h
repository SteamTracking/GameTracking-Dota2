class C_DOTA_Ability_Windrunner_Powershot_DC : public C_DOTABaseAbility
{
	GameTime_t m_fStartTime;
	float32 m_fPower;
	int32 m_iProjectile;
	float32 damage_reduction;
	float32 arrow_width;
	int32 powershot_damage;
	float32 tree_width;
	float32 slow;
	float32 slow_duration;
	float32 min_execute_threshold;
	float32 max_execute_threshold;
	ParticleIndex_t m_nFXIndex;
};
