class CDOTA_Modifier_DarkCarnival_Cogliacci_WeakManTonic : public CDOTA_Buff
{
	int32 model_scale_reduction_pct;
	int32 max_health_reduction_pct;
	int32 damage_reduction_pct;
	float32 model_scale_animate_time;
	CHandle< C_BaseEntity > m_hTonicVessel;
};
