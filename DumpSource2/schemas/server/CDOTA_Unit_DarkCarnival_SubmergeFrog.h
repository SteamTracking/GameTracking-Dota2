class CDOTA_Unit_DarkCarnival_SubmergeFrog : public CDOTA_BaseNPC_CreatureDC
{
	GameTime_t m_flTimeSawFirstHero;
	GameTime_t m_flTimeOfLastBurrow;
	float32 m_flTimeBeforeFirstBurrow;
	bool m_bSawFirstHero;
	bool m_bHasBurrowed;
	bool m_bHasEmergeGoalPos;
	VectorWS m_vEmergeGoalPos;
	CHandle< CDOTA_BaseNPC > m_hEmergeTarget;
};
