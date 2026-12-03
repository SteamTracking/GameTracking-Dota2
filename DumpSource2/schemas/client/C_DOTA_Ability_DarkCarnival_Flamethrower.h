class C_DOTA_Ability_DarkCarnival_Flamethrower : public C_DOTABaseAbility
{
	int32 speed;
	int32 projectile_count;
	int32 randomize;
	float32 rotation_angle;
	float32 radius;
	float32 attack_damage_pct;
	float32 m_flDamage;
	CountdownTimer m_ctTimer;
	Vector m_vecStartRot;
	Vector m_vecEndRot;
	ParticleIndex_t m_nParticleFXIndex;
};
