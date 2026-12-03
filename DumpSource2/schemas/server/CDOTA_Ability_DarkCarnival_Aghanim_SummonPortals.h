class CDOTA_Ability_DarkCarnival_Aghanim_SummonPortals : public CDOTABaseAbility
{
	int32 m_nPortals;
	int32 m_nMode;
	int32 m_nNumPortalsInLine;
	int32 m_nNumPortalsNearHeroes;
	int32 m_nNumPortalsThisCast;
	float32 m_flPortalInterval;
	GameTime_t m_flNextPortalTime;
	GameTime_t m_flStartGestureTime;
	bool m_bHasStaffCrushed;
	float32 m_flStaffCrushRadius;
	int32 m_nStaffCrushDamage;
	float32 m_flStaffCrushStunDuration;
	float32 m_flStaffCrushDelay;
	VectorWS m_vStaffEndPos;
	ParticleIndex_t m_nChannelFXIndex;
};
