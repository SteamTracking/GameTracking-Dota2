class CDOTA_DarkCarnival_Pickup : public CBaseAnimatingActivity
{
	AbilityID_t m_nItemID;
	int32 m_nState;
	GameTime_t m_flStateStartTime;
	VectorWS m_vLaunchStart;
	VectorWS m_vLandPos;
	VectorWS m_vSeekStart;
	CHandle< CBaseEntity > m_hTargetHero;
	CHandle< CBaseEntity > m_hCarrier;
	CHandle< CBaseEntity > m_hOwnerHero;
	bool m_bOwnerRestricted;
	bool m_bAlreadyCollected;
	float32 m_flLaunchHeight;
	float32 m_flLaunchDuration;
	float32 m_flLandedPickupDelay;
	int32 m_nCurrentCharges;
	int32 m_nSecondaryCharges;
};
