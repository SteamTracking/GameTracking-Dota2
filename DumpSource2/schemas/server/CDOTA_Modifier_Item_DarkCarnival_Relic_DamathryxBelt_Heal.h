class CDOTA_Modifier_Item_DarkCarnival_Relic_DamathryxBelt_Heal : public CDOTA_Buff
{
	float32 heal_amount;
	float32 heal_distance;
	float32 m_flDistanceTraveled;
	VectorWS m_vLastLocation;
	float32 m_flPendingOverheadHeal;
	GameTime_t m_flNextOverheadTime;
};
