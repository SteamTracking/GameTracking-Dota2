class CDOTA_Modifier_Item_DarkCarnival_Relic_BladeDance_SwiftSlash : public CDOTA_Buff
{
	float32 swiftslash_attack_speed;
	float32 swiftslash_radius;
	float32 swiftslash_attack_rate_multiplier;
	float32 post_swiftslash_invulnerability_duration;
	CHandle< CBaseEntity > m_hTarget;
	int32 m_nJumps;
	bool m_bFirstHit;
	bool m_bEndNext;
	GameTime_t m_fNextAttackTime;
};
