class CDOTA_DarkCarnival_OptionalObjective_PressLogic : public CDOTA_DarkCarnival_OptionalObjectiveLogic
{
	CHandle< CBaseEntity > m_hVIP;
	bool m_bPressFinished;
	GameTime_t m_flButtonSinkStartTime;
	DarkCarnivalOptionalObjectivePress_t m_Press;
};
