class CDOTA_Modifier_DarkCarnival_Cogliacci_RespawnBox : public CDOTA_Buff
{
	float32 respawn_box_health_bar_offset;
	float32 respawn_box_vision;
	CHandle< CBaseEntity > m_hPrisoner;
	float32 m_flHealth;
	bool m_bArrived;
};
