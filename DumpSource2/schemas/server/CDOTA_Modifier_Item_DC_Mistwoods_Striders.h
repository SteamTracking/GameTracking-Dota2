class CDOTA_Modifier_Item_DC_Mistwoods_Striders : public CDOTA_Buff_Item
{
	int32 bonus_movement;
	int32 bonus_mana;
	float32 mana_regen;
	float32 radius;
	int32 bonus_str;
	float32 tree_distance;
	float32 tree_duration;
	VectorWS m_vLastTreePos;
};
