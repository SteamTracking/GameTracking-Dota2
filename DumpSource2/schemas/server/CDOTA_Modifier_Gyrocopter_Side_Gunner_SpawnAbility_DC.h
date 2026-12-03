class CDOTA_Modifier_Gyrocopter_Side_Gunner_SpawnAbility_DC : public CDOTA_Buff
{
	int32 num_sidegunners;
	float32 sidegunner_fire_rate;
	float32 attack_radius;
	CUtlVector< CHandle< CBaseEntity > > m_vecSideGunners;
};
