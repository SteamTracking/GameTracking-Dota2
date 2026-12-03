// MHasKV3TransferPolymorphicClassname
class CNmDestructiblePartDestroyEvent : public CNmEvent
{
	CNmEventTargetEntity_t m_target; // = "Self"
	CUtlString m_hitGroup;
	int32 m_nDamageLevel;
	float32 m_flForce;
	float32 m_flForceRadius; // = 24
};
