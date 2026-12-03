class CDOTA_Modifier_DarkSeer_WallOfReplica_DC : public CDOTA_Buff
{
	Vector m_vWallDirection;
	float32 width;
	int32 wall_damage;
	float32 slow_duration;
	int32 replica_damage_incoming;
	int32 replica_damage_outgoing;
	float32 replica_duration;
	int32 captain_replica_health_pct;
};
