class CDOTA_Modifier_DarkCarnival_Aghanim_ReviveCrystal : public CDOTA_Buff
{
	int32 num_crystal_hits;
	float32 revive_crystal_health_bar_offset;
	float32 revive_crystal_vision;
	float32 revive_crystal_orbit_radius;
	float32 revive_crystal_orbit_period;
	float32 revive_crystal_height;
	CHandle< CBaseEntity > m_hPrisoner;
	float32 m_flRotation;
};
