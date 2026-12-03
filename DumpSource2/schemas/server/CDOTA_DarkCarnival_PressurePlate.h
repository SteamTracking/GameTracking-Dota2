class CDOTA_DarkCarnival_PressurePlate : public CBaseTrigger
{
	CHandle< CDynamicProp > m_hPlateProp;
	CUtlStringToken m_nUnpressedMaterialGroup;
	CUtlStringToken m_nPressedMaterialGroup;
	CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > m_hStageObjectiveOwner;
	int32 m_nStageObjective;
	CUtlSymbolLarge m_iszPlatePropName;
	bool m_bAnyUnitCanPress;
	bool m_bLatching;
	bool m_bPressed;
	bool m_bPressSoundMuted;
	int32 m_nSoundIndex;
};
