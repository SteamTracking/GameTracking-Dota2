class CDOTA_DarkCarnival_OptionalObjective_PressLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< C_BaseEntity > m_hVIP;
	bool m_bPressFinished;
	GameTime_t m_flButtonSinkStartTime;
	DarkCarnivalOptionalObjectivePress_t m_Press;
};
