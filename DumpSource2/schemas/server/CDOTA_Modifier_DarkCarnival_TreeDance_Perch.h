class CDOTA_Modifier_DarkCarnival_TreeDance_Perch : public CDOTA_Buff
{
	float32 tree_height;
	CHandle< CBaseEntity > m_hTree;
	float32 perched_day_vision;
	float32 perched_night_vision;
	float32 unperched_stunned_duration;
};
