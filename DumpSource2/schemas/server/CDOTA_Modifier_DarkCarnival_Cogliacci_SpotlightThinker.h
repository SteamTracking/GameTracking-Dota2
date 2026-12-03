class CDOTA_Modifier_DarkCarnival_Cogliacci_SpotlightThinker : public CDOTA_Buff
{
	float32 m_flPatternLoopLength;
	float32 radius;
	float32 pattern_radius;
	float32 pattern_speed_pct;
	float32 move_away_speed;
	float32 speed_bonus;
	float32 spotlight_delay;
	float32 home_leash_radius;
	VectorWS m_vStartLocation;
	int32 m_nSpotlightViewerID;
	float32 m_flNextViewerRefreshTime;
};
