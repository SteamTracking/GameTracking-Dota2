// MVDataRoot
class DarkCarnivalGameModeModifier_t
{
	// MVDataUniqueMonotonicInt = "_editor/next_dark_carnival_game_mode_modifier_id"
	// MPropertyAttributeEditor = "locked_int()"
	DarkCarnivalGameModeModifierID_t m_unGameModeModifierID;
	// MPropertyDescription = "Which Dark Carnival system grants this modifier"
	EDarkCarnivalGameModeModifierType m_eModifierType; // = "ModifierTypeArcanaCard"
	// MPropertyDescription = "Game mode attributes contributed by this modifier, and the value for each"
	CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGameModeAttributes;
	// MPropertyDescription = "Modifier properties granted by this modifier, and the value for each"
	CUtlOrderedMap< modifierfunction, float32 > m_mapModifierFunctions;
	// MPropertyDescription = "Modifier states applied by this modifier. True enables the state, false disables it"
	CUtlOrderedMap< modifierstate, bool > m_mapModifierStates;
	// MPropertyDescription = "Hide this modifier from the buff list on its owner"
	bool m_bHidden;
	// MPropertyGroupName = "Blessing"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeBlessing"
	// MPropertyDescription = "Name of the blessing type that grants this modifier"
	CUtlString m_sBlessingType;
	// MPropertyGroupName = "Blessing"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeBlessing"
	// MPropertyDescription = "Multiplier applied to the attack range bonus while the owner is a melee attacker"
	float32 m_flMeleeAttackRangeScale; // = 1
	// MPropertyGroupName = "Arcana Card"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeArcanaCard"
	// MPropertyDescription = "Image shown for this card"
	CPanoramaImageName m_CardImageName;
	// MPropertyGroupName = "Arcana Card"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeArcanaCard"
	// MPropertyDescription = "Card is kept for the rest of the game instead of only the round it was picked in"
	bool m_bPermanent;
	// MPropertyGroupName = "Elite"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeElite"
	// MPropertyDescription = "Elite type that grants this modifier. Each elite type may only be defined once"
	EEnemyEliteType m_eEliteType; // = "EEnemyEliteType_Invalid"
	// MPropertyGroupName = "Elite"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeElite"
	// MPropertyDescription = "Localization token for the title this elite type adds to an elite's health bar name"
	CUtlString m_sTitleLocToken;
	// MPropertyGroupName = "Elite"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeElite"
	// MPropertyDescription = "Modifier for elite behavior that properties and states cannot express"
	CUtlString m_sExtraModifierName;
	// MPropertyGroupName = "Elite"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeElite"
	// MPropertyDescription = "Values handed to the extra modifier when it is applied"
	DarkCarnivalExtraModifierParams_t m_ExtraModifierParams;
	// MPropertyGroupName = "Elite"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeElite"
	// MPropertyDescription = "Bosses in rounds with m_bBossesBecomeElite can roll this elite type when they become elite"
	bool m_bAllowedOnBosses;
	// MPropertyGroupName = "Elite"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeElite"
	// MPropertyDescription = "Trash enemies (DarkCarnivalTrashRatio > 0) can roll this elite type when they become elite. Trash elites only roll types with this set"
	bool m_bAllowedOnTrash;
	// MPropertyGroupName = "Eldritch"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeEldritch"
	// MPropertyDescription = "Which offers this modifier can be rolled onto: door prize and Crumpy souvenirs, or shop augments"
	EDarkCarnivalEldritchSource m_eEldritchSource; // = "EldritchSourceSouvenir"
	// MPropertyGroupName = "Eldritch"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeEldritch"
	// MPropertyDescription = "Lowest ascension level this modifier can be rolled. Eldritch modifiers never roll below ascension 1, or below the game mode's starting ascension for their source"
	int32 m_nRequiredAscension; // = 1
	// MPropertyGroupName = "Eldritch"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeEldritch"
	// MPropertyDescription = "Amount added to each modifier property value per ascension level above the required ascension"
	CUtlOrderedMap< modifierfunction, float32 > m_mapModifierFunctionsPerAscension;
	// MPropertyGroupName = "Eldritch"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeEldritch"
	// MPropertyDescription = "Amount added to each game mode attribute value per ascension level above the required ascension"
	CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGameModeAttributesPerAscension;
	// MPropertyGroupName = "Eldritch"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeEldritch"
	// MPropertyDescription = "Amount added to each modifier property value per rarity above common. Shop eldritch augments take the rarity of the augment they roll with, and use common when they roll alone"
	CUtlOrderedMap< modifierfunction, float32 > m_mapModifierFunctionsPerRarity;
	// MPropertyGroupName = "Eldritch"
	// MPropertySuppressExpr = "m_eModifierType != ModifierTypeEldritch"
	// MPropertyDescription = "Amount added to each game mode attribute value per rarity above common. Shop eldritch augments take the rarity of the augment they roll with, and use common when they roll alone"
	CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGameModeAttributesPerRarity;
};
