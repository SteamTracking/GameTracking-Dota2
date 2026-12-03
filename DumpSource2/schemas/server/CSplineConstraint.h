class CSplineConstraint : public CPhysConstraint
{
	Vector m_vAnchorOffsetRestore;
	Quaternion m_qRelativeOrientationRestore;
	CHandle< CBaseEntity > m_hSplineEntity;
	// MPhysPtr
	IPhysicsBody* m_pSplineBody;
	bool m_bEnableLateralConstraint;
	bool m_bEnableVerticalConstraint;
	bool m_bEnableAngularConstraint;
	bool m_bEnableLimit;
	bool m_bFireEventsOnPath;
	float32 m_flLinearFrequency;
	float32 m_flLinarDampingRatio;
	float32 m_flJointFriction;
	float32 m_flTransitionTime;
	// MNotSaved
	VectorWS m_vPreSolveAnchorPos;
	GameTime_t m_StartTransitionTime;
	Vector m_vTangentSpaceAnchorAtTransitionStart;
	Quaternion m_qRelativeOrientationAtTransitionStart;
};
