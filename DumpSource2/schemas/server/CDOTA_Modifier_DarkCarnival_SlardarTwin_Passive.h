class CDOTA_Modifier_DarkCarnival_SlardarTwin_Passive : public CDOTA_Buff
{
	float32 partner_check_interval;
	CHandle< CDOTA_BaseNPC > m_hPartner;
	bool m_bFoundPartner;
};
