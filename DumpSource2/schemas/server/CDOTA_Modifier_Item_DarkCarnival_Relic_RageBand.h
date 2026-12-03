class CDOTA_Modifier_Item_DarkCarnival_Relic_RageBand : public CDOTA_Buff_Souvenir
{
	int32 switch_stacks_kept_pct;
	int32 rage_attack_damage_pct;
	CHandle< CBaseEntity > m_hFervorTarget;
	int32 m_nLastFervorStacks;
	int32 m_nPendingFervorStacks;
	bool m_bCreatingRageAttack;
};
