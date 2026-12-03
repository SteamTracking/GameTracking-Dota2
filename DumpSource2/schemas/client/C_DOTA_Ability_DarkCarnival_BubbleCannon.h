class C_DOTA_Ability_DarkCarnival_BubbleCannon : public C_DOTABaseAbility
{
	int32 speed;
	int32 projectile_count;
	int32 randomize;
	float32 rotation_angle;
	float32 radius;
	float32 slow_duration;
	CountdownTimer ctTimer;
	Vector m_vecStartRot;
	Vector m_vecEndRot;
	ParticleIndex_t m_nParticleFXIndex;
	CUtlVector< Vector > m_vecDirections;
	float32 m_flAttackDamage;
};
