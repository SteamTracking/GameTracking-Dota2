class CDOTA_Modifier_Item_DarkCarnival_Relic_QuantumKnuckles : public CDOTA_Buff_Souvenir
{
	int32 int_per_enemy;
	float32 buff_duration;
	GameTime_t m_flLastPullTime;
	int32 m_nPulledThisCast;
};
