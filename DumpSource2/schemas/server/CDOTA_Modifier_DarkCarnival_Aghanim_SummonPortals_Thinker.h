class CDOTA_Modifier_DarkCarnival_Aghanim_SummonPortals_Thinker : public CDOTA_Buff
{
	int32 m_nMode;
	CHandle< CBaseEntity > m_hTarget;
	CHandle< CBaseEntity > m_hSpear;
	ParticleIndex_t m_nPortalFXIndex;
};
