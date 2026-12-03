class CPhysConstraint : public CLogicalEntity
{
	// MPhysPtr
	IPhysicsJoint* m_pJoint;
	CUtlSymbolLarge m_nameAttach1;
	CUtlSymbolLarge m_nameAttach2;
	CHandle< CBaseEntity > m_hAttach1;
	CHandle< CBaseEntity > m_hAttach2;
	CUtlSymbolLarge m_nameAttachment1;
	CUtlSymbolLarge m_nameAttachment2;
	CGameSoundEventName m_breakSound;
	float32 m_forceLimit;
	float32 m_torqueLimit;
	float32 m_minTeleportDistance;
	bool m_bSnapObjectPositions;
	bool m_bTreatEntity1AsInfiniteMass;
	// MNotSaved
	ConstraintSoundInfo m_soundInfo;
	CEntityIOOutput m_OnBreak;
	bool m_bBroken;
};
