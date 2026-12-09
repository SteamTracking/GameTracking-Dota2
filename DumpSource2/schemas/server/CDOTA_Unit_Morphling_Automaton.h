class CDOTA_Unit_Morphling_Automaton : public CDOTA_BaseNPC_CreatureDC
{
	CHandle< CDOTA_BaseNPC_Hero > m_hReplicatingOtherHeroModel;
	bool m_bTargetedBySpell;
	bool m_bActivated;
	int32 m_nAgiAdaptiveStrikeCasts;
	bool m_bStrTransformPending;
	GameTime_t m_TransformFinishTime;
	bool m_bEnraged;
	int32 m_nMorphsThisCycle;
	int32 m_nNextMorphIndex;
	int32 m_nMorphsCompleted;
	bool m_bTidalWavePending;
	int32 m_nStrRingIndex;
	bool m_bStrRingPending;
	GameTime_t m_StrRingImpactTime;
};
