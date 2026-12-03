class CDOTA_Modifier_Dark_Carnival_SideGunner : public CDOTA_Modifier_Gyrocopter_Side_Gunner
{
	int32 m_nFormationSlot;
	int32 m_nFormationSlotCount;
	CHandle< C_BaseEntity > m_hFormationLeader;
	bool m_bFormationMirrored;
};
