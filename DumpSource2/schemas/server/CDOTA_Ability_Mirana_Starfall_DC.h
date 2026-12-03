class CDOTA_Ability_Mirana_Starfall_DC : public CDOTABaseAbility
{
	bool m_bChannelingStarstorm;
	VectorWS m_vStarstormCenter;
	GameTime_t m_flNextStarstormTime;
	float32 m_flStarstormInterval;
};
