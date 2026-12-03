class CDOTA_Modifier_Item_DarkCarnival_Relic_SideGunner : public CDOTA_Buff_Souvenir
{
	int32 num_sidegunners;
	float32 sidegunner_radius;
	float32 sidegunner_fire_rate;
	CUtlVector< CHandle< C_BaseEntity > > m_vecSideGunners;
};
