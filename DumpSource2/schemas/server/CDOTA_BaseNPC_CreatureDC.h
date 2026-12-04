class CDOTA_BaseNPC_CreatureDC : public CDOTA_BaseNPC_Creature
{
	bool m_bIsSpeaking;
	GameTime_t m_flLastSpeakTime;
	GameTime_t m_AbandonOrderTime;
	GameTime_t m_WaitUntilTime;
	float32 m_flWaitAfterAbilityTime;
	CHandle< CDOTABaseAbility > m_hOrderAbility;
	int32 m_nRewardWeight;
	GameTime_t m_NextBossLaughTime;
	bool m_bSpokeBossIntro;
	GameTime_t m_NextRetreatTime;
	bool m_bIsElite;
	int32 m_nEliteNameIndex;
	int32 m_nEliteSurnameIndex;
	uint32 m_nEliteTypeMask;
	int32 m_nOptionalObjectiveVIPIndex;
};
