class CDOTA_Ability_DarkCarnival_RiftshadowClones : public CDOTABaseAbility
{
	CHandle< CDOTA_BaseNPC_Hero > m_hCloneOwner;
	int32 m_nCloneCount;
	int32 m_nDesiredClones;
	GameTime_t m_flNextCloneTime;
	bool m_bSyncingInventory;
};
