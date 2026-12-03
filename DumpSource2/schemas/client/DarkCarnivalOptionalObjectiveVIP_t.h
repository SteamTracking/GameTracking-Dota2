class DarkCarnivalOptionalObjectiveVIP_t
{
	CUtlString m_sName;
	// MPropertyDescription = "Overrides the model of the reward event NPC"
	CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_ModelName;
	// MPropertyDescription = "Overrides the Creature/MaterialGroup of the reward event NPC"
	CUtlString m_sMaterialGroup;
	// MPropertyDescription = "Whether this VIP can be picked again after it has appeared once this game"
	bool m_bCanRepeat; // = true
	// MPropertyDescription = "Event NPC that spawns in the next airlock when the optional objective with this VIP is completed"
	CUtlString m_sRewardEventNPC;
};
