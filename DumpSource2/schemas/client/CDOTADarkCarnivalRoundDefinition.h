// MVDataRoot
class CDOTADarkCarnivalRoundDefinition
{
	// MPropertyDescription = "Possible encounters in this round"
	CUtlVector< CUtlString > m_vecEncounterNames;
	// MPropertyDescription = "Play this round in the previous round's room, starting as soon as the previous round completes with no round summary or airlock. Only supported for the final rounds of the game"
	bool m_bContinuesPreviousRoom;
	// MPropertyDescription = "On ascension levels where Cogliacci transforms, each boss gains a random elite type from its m_mapBossEliteTypes entry once it drops to the game mode's m_nBossEliteHealthPct health"
	bool m_bBossesBecomeElite;
	// MPropertyDescription = "Minimum max health for a trash elite (DarkCarnivalTrashRatio > 0) promoted in this round, before ascension health percent. The elite's flat bonus health is raised to reach it; 0 disables"
	float32 m_flEliteTrashHealthFloor;
	// MPropertyDescription = "Possible Event NPCs to spawn in the Airlock after the round"
	CUtlVector< FunhouseEventNPC_t > m_vecAirlockEventNPCs;
	// MPropertyDescription = "Spawn a shrine in the Airlock after the round. Any unit can activate it once to heal everyone in the Airlock"
	bool m_bAirlockShrine;
	// MPropertyDescription = "XP distributed to players from the round between kills and end round"
	int32 m_nPerPlayerXPPool;
	// MPropertyDescription = "Gold distributed to players from the round between kills and end round"
	int32 m_nPerPlayerGoldPool;
	// MPropertyDescription = "Players get no Gold or XP from this round's combat, including Gold and XP rolled over from earlier rounds. Rollover carries on to the next round"
	bool m_bNoCombatRewards;
	// MPropertyDescription = "Total gold carried by a bonus chicken that pops out of a crate this round. 0 uses the chicken ability's default"
	// MPropertySuppressExpr = "m_eRoundType == EFunhouseRound_Event"
	int32 m_nCrateBonusChickenGold;
	// MPropertyDescription = "Bonus gold for the player in first place in this round's event, split among tied players"
	int32 m_nEventFirstPlaceGold;
	// MPropertyDescription = "Define items that can come out of breakables in the round"
	// MPropertySuppressExpr = "m_eRoundType == EFunhouseRound_Event"
	CUtlVector< FunhouseBreakableDrop_t > m_vecBreakableDrops;
	// MPropertyDescription = "If true, do an arcana pick phase"
	bool m_bPickArcana;
	// MPropertyDescription = "Items with lower than this minimum cost will not show in the next shop phase"
	int32 m_nShopMinItemCost;
	// MPropertyDescription = "Items with higher than this maximum cost will not show in the next shop phase"
	int32 m_nShopMaxItemCost;
	// MPropertyDescription = "Number of affixes rolled when every X buyable components in shop, rounded down"
	float32 m_flAffixRollsFactor; // = 2.5
	// MPropertyDescription = "Highest allowable affix rarity roll this shop phase"
	int32 m_nMaxAffixLevelRoll; // = -1
	// MPropertyDescription = "Re-roll cost in this round's shop before per-use increases"
	int32 m_nRerollBaseCost;
};
