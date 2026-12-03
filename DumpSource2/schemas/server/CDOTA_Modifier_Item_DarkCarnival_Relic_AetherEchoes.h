class CDOTA_Modifier_Item_DarkCarnival_Relic_AetherEchoes : public CDOTA_Buff_Souvenir
{
	float32 remnant_duration;
	float32 remnant_effectiveness_pct;
	VectorWS m_vLastOrigin;
	VectorWS m_vDissimilateStart;
	bool m_bDissimilating;
};
