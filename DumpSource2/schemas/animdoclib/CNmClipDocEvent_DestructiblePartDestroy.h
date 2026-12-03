// MHasKV3TransferPolymorphicClassname
class CNmClipDocEvent_DestructiblePartDestroy : public CNmClipDocEvent
{
	CNmEventTargetEntity_t m_target; // = "Self"
	// MPropertyFriendlyName = "Hit Group Name"
	CUtlString m_hitGroup;
	// MPropertyFriendlyName = "Part to destroy up to"
	int32 m_nDamageLevel;
	// MPropertyFriendlyName = "Force to apply if part breaks"
	float32 m_flForce;
	// MPropertyFriendlyName = "Force radius to use for broken parts"
	float32 m_flForceRadius; // = 24
};
