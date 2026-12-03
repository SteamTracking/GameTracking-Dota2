// MPropertyFriendlyName = "Damage Event"
// MHasKV3TransferPolymorphicClassname
class DamageEvent_DebugSnapshotData_t : public DebugSnapshotBaseStructuredData_t
{
	int32 m_nTick;
	int32 m_nSequence;
	DamageEventCategory_t m_nCategory; // = "DAMAGE_EVENT_CATEGORY_OTHER"
	DamageEventOutcome_t m_nOutcome; // = "DAMAGE_EVENT_OUTCOME_APPLIED"
	bool m_bKilled;
	bool m_bNested;
	DamageEventEntity_DebugSnapshotData_t m_target;
	DamageEventEntity_DebugSnapshotData_t m_attacker;
	DamageEventEntity_DebugSnapshotData_t m_inflictor;
	CUtlString m_sAbility;
	VectorWS m_vDamagePosition;
	VectorWS m_vReportedPosition;
	Vector m_vDamageDirection;
	Vector m_vDamageForce;
	float32 m_flIncomingDamage;
	float32 m_flModifiedDamage;
	float32 m_flDamageDealt;
	float32 m_flHealthBefore;
	float32 m_flHealthLost;
	float32 m_flHealthAfter;
	uint32 m_nDamageType;
	CUtlString m_sDamageType;
	uint64 m_nDamageFlags;
	CUtlString m_sDamageFlags;
	int32 m_nDamageCustom;
	int32 m_nAmmoType; // = -1
	int32 m_nHitGroup; // = -1
	bool m_bRadiusDamage;
	bool m_bPhysicsImpact;
	CUtlString m_sZeroDamageReason;
	Vector m_vTargetPreVelocity;
	Vector m_vOtherPreVelocity;
};
