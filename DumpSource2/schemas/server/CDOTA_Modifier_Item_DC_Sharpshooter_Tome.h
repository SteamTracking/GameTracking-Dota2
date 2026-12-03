class CDOTA_Modifier_Item_DC_Sharpshooter_Tome : public CDOTA_Buff_Item
{
	int32 extra_projectiles;
	float32 extra_projectile_delay;
	float32 max_health_damage_pct;
	float32 m_flExtraBoltPower;
	int32 m_nPendingExtraBolts;
	Vector m_vExtraBoltDirection;
};
