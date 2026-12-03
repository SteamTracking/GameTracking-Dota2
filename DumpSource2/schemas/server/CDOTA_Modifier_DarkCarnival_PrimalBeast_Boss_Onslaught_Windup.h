class CDOTA_Modifier_DarkCarnival_PrimalBeast_Boss_Onslaught_Windup : public CDOTA_Buff
{
	bool m_bShouldCharge;
	float32 m_flFacingTarget;
	CHandle< CBaseEntity > m_hTarget;
	ParticleIndex_t m_nCrosshairFX;
	float32 charge_duration;
	float32 pulverize_charge_pct;
	float32 turn_rate;
	int32 charge_speed;
	float32 animation_rate;
};
