class DamageEventEntity_DebugSnapshotData_t
{
	bool m_bValid;
	bool m_bIsWorld;
	CUtlString m_sName;
	CUtlString m_sClassName;
	CUtlString m_sModelName;
	int32 m_nEntityIndex; // = -1
	VectorWS m_vOrigin;
	QAngle m_angAngles;
	Vector m_vOBBMins;
	Vector m_vOBBMaxs;
	VectorWS m_vWorldSpaceCenter;
	Vector m_vVelocity;
};
