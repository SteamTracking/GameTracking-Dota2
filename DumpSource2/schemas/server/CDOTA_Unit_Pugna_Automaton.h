class CDOTA_Unit_Pugna_Automaton : public CDOTA_BaseNPC_CreatureDC
{
	int32 m_nLifeDrainStage;
	bool m_bAppliedInitialCooldowns;
	bool m_bActivated;
	float32 m_flDamageTowardSwapCooldown;
};
