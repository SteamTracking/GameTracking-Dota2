class CDOTA_Unit_Tidehunter_Automaton : public CDOTA_BaseNPC_CreatureDCBoss
{
	int32 m_nCurPhase;
	int32 m_nCurPattern;
	int32 m_nPhaseTimerPattern;
	int32 m_nPhaseTimerPhase;
	GameTime_t m_flPhaseStartTime;
};
