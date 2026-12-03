class CDOTA_Modifier_Windrunner_FocusFire_DC : public CDOTA_Buff
{
	CHandle< C_BaseEntity > m_hTarget;
	int32 focusfire_damage_reduction;
	bool bActive;
	int32 bonus_attack_speed;
	int32 focusfire_fire_on_the_move;
	float32 focusfire_attack_effectiveness;
	bool m_bPause;
	bool m_bRecentFocusFireAttack;
	bool m_bFocusFireProcessProcs;
	ParticleIndex_t m_nFXFocusFire;
	GameTime_t m_flLastFocusFireAttackTime;
};
