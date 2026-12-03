enum DamageEventOutcome_t : uint32_t
{
	// MPropertyFriendlyName = "Applied"
	DAMAGE_EVENT_OUTCOME_APPLIED = 0,
	// MPropertyFriendlyName = "Suppressed (filter / OnTakeDamage_Modify)"
	DAMAGE_EVENT_OUTCOME_SUPPRESSED = 1,
	// MPropertyFriendlyName = "Not taking damage"
	DAMAGE_EVENT_OUTCOME_NOT_TAKING_DAMAGE = 2,
	// MPropertyFriendlyName = "Impact, no damage"
	DAMAGE_EVENT_OUTCOME_IMPACT_NO_DAMAGE = 3,
	// MPropertySuppressEnumerator
	DAMAGE_EVENT_OUTCOME_COUNT = 4,
};
