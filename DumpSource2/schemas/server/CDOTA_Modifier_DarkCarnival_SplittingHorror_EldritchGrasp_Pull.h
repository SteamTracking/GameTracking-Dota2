class CDOTA_Modifier_DarkCarnival_SplittingHorror_EldritchGrasp_Pull : public CDOTA_Buff
{
	VectorWS m_vPullLoc;
	VectorWS m_vPreviousPullLoc;
	float32 pull_speed;
	float32 tentacle_pull_to_range;
	float32 pull_break_distance;
};
