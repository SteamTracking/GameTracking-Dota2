class CDOTA_Modifier_Item_DC_IceDragonMaw : public CDOTA_Buff_Item
{
	int32 bonus_damage;
	int32 bonus_attack_range;
	int32 chance_to_freeze;
	float32 freeze_duration;
	float32 freeze_cooldown;
	GameTime_t m_flLastFreezeTime;
};
