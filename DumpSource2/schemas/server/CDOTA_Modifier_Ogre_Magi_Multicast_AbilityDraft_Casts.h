class CDOTA_Modifier_Ogre_Magi_Multicast_AbilityDraft_Casts : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hCastAbility;
	CHandle< CBaseEntity > m_hMainTarget;
	CHandle< CBaseEntity > m_hLastTarget;
	VectorWS m_vCenter;
	int32 m_nTeamFilter;
	int32 m_nFlagFilter;
	int32 m_nCastsLeft;
	float32 ability_draft_multicast_delay;
	float32 multicast_radius;
};
