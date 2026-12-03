class CDOTA_Modifier_DarkCarnival_BonusChicken : public CDOTA_Buff
{
	int32 total_gold;
	float32 gold_bag_duration;
	int32 speed_gain_per_bag_drop;
	int32 gold_per_bag;
	int32 damage_per_drop;
	int32 bags_per_drop;
	float32 m_flAccumDamage;
	int32 m_nBagsDropped;
	VectorWS m_vStartPos;
};
