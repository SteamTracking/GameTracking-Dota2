class CDOTA_Modifier_DarkCarnival_Slark_Pounce : public CDOTA_Buff
{
	CUtlVector< CHandle< C_BaseEntity > > hitEntities;
	int32 pounce_distance;
	int32 pounce_distance_default;
	float32 pounce_speed;
	float32 pounce_acceleration;
	int32 pounce_radius;
	float32 leash_duration;
};
