class CDOTA_Modifier_Breakable_Container : public CDOTA_Buff
{
	CUtlVector< FunhouseBreakableDrop_t > m_vecBreakableItems;
	bool m_bBonusChicken;
	float32 m_flBonusChickenDuration;
	int32 m_nBonusChickenGold;
	int32 m_nTempThinker;
};
