class CDOTA_Modifier_DarkCarnival_Aghanim_SpellSwap : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hCrystal;
	CHandle< CBaseEntity > m_hDisabledAbility;
	CHandle< CBaseEntity > m_hDummyAbility;
	int32 m_nDisabledAbilityIndex;
};
