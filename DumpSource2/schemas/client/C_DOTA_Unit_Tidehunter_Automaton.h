class C_DOTA_Unit_Tidehunter_Automaton : public C_DOTA_BaseNPC_CreatureDCBoss
{
	int32 m_nCurPhase;
	int32 m_nCurPattern;
	int32 m_nPhaseTimerPattern;
	int32 m_nPhaseTimerPhase;
	GameTime_t m_flPhaseStartTime;
};
