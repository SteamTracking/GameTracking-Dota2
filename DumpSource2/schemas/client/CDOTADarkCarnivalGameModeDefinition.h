// MVDataRoot
class CDOTADarkCarnivalGameModeDefinition
{
	DarkCarnivalGameModeID_t m_unGameModeID;
	int32 m_nPlayerCount;
	int32 m_nPlayerStartingRespawns;
	int32 m_nPlayerMaxRespawns; // = 3
	float32 m_flPlayerRespawnTime;
	float32 m_flPlayerRespawnInvulnerabilityTime;
	int32 m_nPlayerMaxHealthLostPerNoRespawnDeath;
	int32 m_nMaxHealthLostForNoRespawnDeaths;
	// MPropertyDescription = "Player battle arena: gold dropped on death per point of damage dealt since the last death"
	float32 m_flPlayerBattleDamageToGoldFactor;
	// MPropertyDescription = "Player battle arena: once a player has dropped this much gold, their deaths drop nothing more"
	int32 m_nPlayerBattleMaxGold;
	// MPropertyDescription = "Balance Act: extra gold for every life the players have left between them at the end"
	int32 m_nTightRopeLifeLeftAmount;
	// MPropertyDescription = "Number of breakable containers at the start of the round"
	int32 m_nNumBreakables; // = 4
	// MPropertyDescription = "Spawn another breakable on this interval during the round"
	int32 m_nBreakableSpawnTime; // = 12
	// MPropertyDescription = "During a round, idle enemies are sent after the closest hero on this interval in seconds. 0 disables it"
	float32 m_flIdleEnemyAggroInterval; // = 3
	// MPropertyDescription = "Breaking a crate has a 1 in N chance to release a bonus chicken instead of its drop. 0 disables it"
	int32 m_nCrateBonusChickenChance; // = 1000
	// MPropertyDescription = "Seconds a bonus chicken released from a crate sticks around"
	float32 m_flCrateBonusChickenDuration; // = 10
	// MPropertyDescription = "How a combat round's gold pool is split"
	DarkCarnivalRewardSplit_t m_CombatGoldSplit;
	// MPropertyDescription = "How a combat round's XP pool is split"
	DarkCarnivalRewardSplit_t m_CombatXPSplit;
	// MPropertyDescription = "Percentage of a combat round's predicted enemy value that must be killed to earn the whole XP kills share"
	int32 m_nCombatXPKillTargetPct; // = 100
	// MPropertyDescription = "Percentage of the normal gold per kill, ignoring rolled-over gold, still given once a combat round's gold kills share is used up. 100 keeps paying the same amount"
	int32 m_nCombatGoldRewardPctAfterPoolExhausted; // = 100
	// MPropertyDescription = "Percentage of the normal XP per kill, ignoring rolled-over XP, still given once a combat round's XP kills share is used up. 100 keeps paying the same amount"
	int32 m_nCombatXPRewardPctAfterPoolExhausted; // = 100
	// MPropertyDescription = "Kill gold rewards below 1 are rounded up to 1 and the extra is tracked for the game. Later kills paying more than 1 gold give back up to this percentage of their gold to pay off that extra"
	int32 m_nCombatGoldMaxRoundedUpExcessRemovedPct; // = 50
	// MPropertyDescription = "Kill XP rewards below 1 are rounded up to 1 and the extra is tracked for the game. Later kills paying more than 1 XP give back up to this percentage of their XP to pay off that extra"
	int32 m_nCombatXPMaxRoundedUpExcessRemovedPct; // = 50
	// MPropertyDescription = "Gold from the kills and stars shares that is not earned in a combat or boss round is added to the next combat or boss round's gold pool"
	bool m_bRollOverUnearnedGold;
	// MPropertyDescription = "XP from the kills and stars shares that is not earned in a combat or boss round is added to the next combat or boss round's XP pool"
	bool m_bRollOverUnearnedXP;
	// MPropertyDescription = "Percentage of unearned gold that rolls over is reduced by this much for every ascension level"
	int32 m_nRollOverPctReductionPerAscension;
	// MPropertyDescription = "Lowest percentage of unearned gold that rolls over, regardless of ascension level"
	int32 m_nRollOverMinPct;
	// MPropertyDescription = "Bonus percentage added to every round's gold pool, indexed by ascension level. Ascension levels past the end of the list get no bonus"
	CUtlVector< int32 > m_vecRoundGoldBonusPctPerAscension;
	// MPropertyDescription = "How a boss round's gold pool is split. The kills share is paid as bosses lose health and die"
	DarkCarnivalRewardSplit_t m_BossGoldSplit;
	// MPropertyDescription = "How a boss round's XP pool is split. The kills share is paid as bosses lose health and die"
	DarkCarnivalRewardSplit_t m_BossXPSplit;
	// MPropertyDescription = "No Deaths Bonus gold, as a percentage of the end of round bonus gold pool"
	int32 m_nNoDeathsBonusPercentage; // = 10
	// MPropertyDescription = "Boss Defeated bonus gold, as a percentage of the boss round gold pool"
	int32 m_nBossKillBonusPercentage; // = 10
	// MPropertyDescription = "How much picking up a coin is worth"
	int32 m_nCoinPickupScore; // = 5
	// MPropertyDescription = "What percentage each star threshold is"
	CUtlVector< int32 > m_vecScoreThresholds;
	// MPropertyDescription = "Carnival tickets awarded for defeating Cogliacci's first form"
	int32 m_nCarnivalTicketsForFirstForm;
	// MPropertyDescription = "Carnival tickets awarded for defeating Cogliacci's second form"
	int32 m_nCarnivalTicketsForSecondForm;
	// MPropertyDescription = "Percent bonus to carnival tickets per ascension level, applied after the Cogliacci rewards and before the ascension unlock reward"
	float32 m_flCarnivalTicketsBonusPctPerAscensionLevel;
	// MPropertyDescription = "Carnival tickets awarded to each player unlocking an ascension level for the first time"
	int32 m_nCarnivalTicketsForAscensionUnlock;
	// MPropertyDescription = "Carnival tickets awarded for each star earned in a round"
	int32 m_nCarnivalTicketsPerStar;
	// MPropertyDescription = "Number of normal items in the shop"
	int32 m_nShopMaxItems;
	// MPropertyDescription = "Number of upgrade offers per shop roll"
	int32 m_nShopMaxUpgradeOffers;
	// MPropertyDescription = "Number of minimum upgrade candidates before shop will roll upgrade offers"
	int32 m_nShopMinimumUpgradeCandidates;
	// MPropertyDescription = "Number of relics in the shop"
	int32 m_nShopMaxRelicOffers;
	// MPropertyDescription = "Item weight multiplier of upgrade items/components in the shop"
	float32 m_flShopUpgradeItemWeightMultiplier; // = 1
	// MPropertyDescription = "Number of discounted items per shop phase"
	int32 m_nNumDiscountedItems;
	// MPropertyDescription = "Price discount percent"
	float32 m_flPriceDiscount;
	// MPropertyDescription = "Item weight multiplier of recipes that are completable by player in the shop"
	float32 m_flCompletableRecipeWeightMultiplier; // = 1
	// MPropertyDescription = "Item weight multiplier of completable recipes whose items are marked ExcludeInCraftables, since they aren't offered as craftables"
	float32 m_flExcludedInCraftablesCompletableRecipeWeightMultiplier; // = 1
	// MPropertyDescription = "Item weight multiplier of items that player doesn't have enough gold (not including selling items) in the shop"
	float32 m_flNotAffordableWeightMultiplier; // = 1
	// MPropertyDescription = "Replaces m_flNotAffordableWeightMultiplier when the shop is rerolled"
	float32 m_flNotAffordableRerollWeightMultiplier; // = 1
	// MPropertyDescription = "Item weight multiplier for items previously shown in the shop that the player neither locked nor bought components from"
	float32 m_flAlreadySeenNotBoughtWeightMultiplier; // = 1
	// MPropertyDescription = "Item weight multiplier for skipped purchase-able items"
	float32 m_flSkippedAffordableItemsWeightMultiplier; // = 1
	// MPropertyDescription = "Item weight multiplier for components with low cost final upgraded items"
	float32 m_flLowCostUpgradedItemWeightMultiplier; // = 1
	// MPropertyDescription = "Percentage of player on hand gold for a final upgraded item to be considered low cost"
	float32 m_flLowCostThresholdPercentage;
	// MPropertyDescription = "Base chance for rolling legendary affix"
	float32 m_flBaseLegendaryAffixChance;
	// MPropertyDescription = "Escalating chance for rolling legendary affix whenever you failed a roll"
	float32 m_flEscalatingLegendaryAffixChance;
	// MPropertyDescription = "Base chance for rolling rare affix"
	float32 m_flRareAffixChance;
	// MPropertyDescription = "Base chance for rolling uncommon affix"
	float32 m_flUncommonAffixChance;
	// MPropertyDescription = "Affix price multiplier when on an enchantment scroll"
	float32 m_flAffixEnchantmentScrollPriceMultiplier;
	// MPropertyDescription = "Item weight multiplier of tomes in the shop"
	float32 m_flTomeStartingChanceMultiplier;
	// MPropertyDescription = "Item weight multiplier of tomes in the shop"
	float32 m_flTomeIncrementingChanceMultiplier; // = 1
	// MPropertyDescription = "Item weight multiplier of antiques in the shop"
	float32 m_flAntiqueWeightMultiplier;
	// MPropertyDescription = "How effective the upgrade item weight multiplier is for antiques (0 = no upgrade bonus, 1 = full upgrade bonus)"
	float32 m_flAntiqueUpgradeItemWeightEffectiveness; // = 1
	// MPropertyDescription = "Number of Enchantment Scrolls in the shop"
	int32 m_nNumEnchantmentScrolls;
	// MPropertyDescription = "Chance of each level when rolling enchantment scrolls"
	CUtlVector< int32 > m_vecEnchantmentScrollLevelWeights;
	CUtlVector< int32 > m_vecDefaultAffixGoldCosts;
	// MPropertyDescription = "Number of Limited Time Offers in the shop"
	int32 m_nNumLimitedTimeOffers;
	// MPropertyDescription = "Items that Limited Time Offers roll from"
	DarkCarnivalItemPool_t m_LimitedTimeOfferItems;
	// MPropertyDescription = "Augment upgraders that Limited Time Offers roll from"
	DarkCarnivalItemPool_t m_LimitedTimeOfferAugmentUpgraders;
	// MPropertyDescription = "Augment cleansers that Limited Time Offers roll from once eldritch augments are unlocked"
	DarkCarnivalItemPool_t m_LimitedTimeOfferAugmentCleansers;
	// MPropertyDescription = "Buying a Limited Time Offer item when neither it nor any of its upgrades are in the hero's item pool adds one upgrade to that pool. Items with multiple upgrades choose it from here, keyed by item name"
	CUtlOrderedMap< CUtlString, DarkCarnivalLimitedTimeOfferUpgrades_t > m_mapLimitedTimeOfferUpgrades;
	CUtlOrderedMap< EDarkCarnivalLimitedTimeSlotType, float32 > m_mapLimitedTimeSlotTypeToWeight;
	// MPropertyDescription = "Price discount percent applied to Limited Time Offers"
	float32 m_flLimitedTimeOfferPriceDiscount;
	// MPropertyDescription = "Percent chance a Limited Time Offer rolls a souvenir. Normal items take whatever percent souvenirs and shards do not use"
	float32 m_flLimitedTimeOfferSouvenirChance; // = 40
	// MPropertyDescription = "Percent chance a Limited Time Offer rolls an Aghanim's Shard. Skipped entirely if the player already has one"
	float32 m_flLimitedTimeOfferShardChance; // = 20
	// MPropertyDescription = "Limited Time Offers costing at least this percent of the player's gold are not offered"
	float32 m_flLimitedTimeOfferMaxCostPercentOfGold; // = 150
	// MPropertyDescription = "After this round, items from the Limited Time Offer item pool cheaper than m_nLimitedTimeOfferLateRoundMinItemCost are not offered"
	int32 m_nLimitedTimeOfferLateRoundStart; // = 4
	// MPropertyDescription = "Minimum base item cost for Limited Time Offer pool items after m_nLimitedTimeOfferLateRoundStart"
	int32 m_nLimitedTimeOfferLateRoundMinItemCost; // = 1000
	int32 m_nAirlockTimeLimit; // = 60
	// MPropertyDescription = "Icon shown in the overhead pointer above an event NPC the player has not talked to yet, keyed by unit name"
	CUtlOrderedMap< CUtlString, CPanoramaImageName > m_mapEventNPCPointerIcons;
	// MPropertyDescription = "Particle shown in the overhead pointer above an event NPC the player has not talked to yet"
	CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EventNPCPointerParticle;
	// MPropertyDescription = "Replaces m_EventNPCPointerParticle on the event NPC rewarded for completing an optional objective"
	CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_EventNPCPointerObjectiveRewardParticle;
	CUtlVector< CUtlString > m_vecRoundNameLocTokens;
	float32 m_flPreviousAirlockZapGracePeriod; // = 10
	float32 m_flPreviousAirlockZapInterval; // = 1
	float32 m_flPreviousAirlockZapMaxHealthPct; // = 10
	// MPropertyDescription = "Seconds the airlock button timer lasts, indexed by alive players not on the button. Counts past the end use the last entry. 0 opens the door immediately"
	CUtlVector< float32 > m_vecAirlockButtonTimerDurations;
	// MPropertyDescription = "Seconds left on the airlock button timer when players not on the button are warned, once per airlock"
	int32 m_nAirlockButtonTimerWarningSeconds; // = 10
	// MPropertyDescription = "Creature levels enemies spawned by an airlock flood gain on top of their normal round level"
	int32 m_nAirlockFloodBonusLevels; // = 1
	// MPropertyDescription = "Seconds between airlock flood spawns"
	float32 m_flAirlockFloodSpawnInterval; // = 5
	// MPropertyDescription = "Ascension 0: base move speed for Roshan"
	float32 m_flAscensionZeroRoshanBaseMoveSpeed; // = 200
	// MPropertyDescription = "Radius of the true sight aura every boss unit gets"
	float32 m_flBossTrueSightRadius; // = 3500
	// MPropertyDescription = "Ascension 0: rounds before this one remove m_nAirlockFloodBonusLevels from airlock flood enemies and add m_flAscensionZeroAirlockFloodBonusSpawnInterval to the flood spawn interval"
	int32 m_nAscensionZeroNoAirlockFloodLevelUpEncounters; // = 3
	// MPropertyDescription = "Ascension 0: seconds added to m_flAirlockFloodSpawnInterval during the first m_nAscensionZeroNoAirlockFloodLevelUpEncounters rounds"
	float32 m_flAscensionZeroAirlockFloodBonusSpawnInterval; // = 5
	// MPropertyDescription = "Ascension 0: number of combat rounds, from the first, that get m_flAscensionZeroEnemyCountPct"
	int32 m_nAscensionZeroReducedEnemyCombatRounds; // = 3
	// MPropertyDescription = "Ascension 0: enemy count percentage change for the first m_nAscensionZeroReducedEnemyCombatRounds combat rounds"
	float32 m_flAscensionZeroEnemyCountPct; // = -10
	// MPropertyDescription = "Seconds an event round waits for players before forcing its setup to start"
	float32 m_flEventRoundSetupTimeout; // = 45
	// MPropertyDescription = "Seconds after an event round completes before heroes are pushed toward the airlock"
	float32 m_flEventRoundCompleteTimeout; // = 15
	// MPropertyDescription = "Seconds after m_flEventRoundCompleteTimeout runs out before heroes are forced into the airlock"
	float32 m_flEventRoundCompleteForceTeleportDelay; // = 3
	// MPropertyDescription = "Minimum speed of the leap that throws heroes into the airlock"
	float32 m_flAirlockLeapMinSpeed; // = 2000
	// MPropertyDescription = "Longest the airlock leap may take. Longer leaps go faster than m_flAirlockLeapMinSpeed to fit"
	float32 m_flAirlockLeapMaxDuration; // = 1.5
	// MPropertyDescription = "Acceleration of the airlock leap"
	float32 m_flAirlockLeapAcceleration; // = 8000
	// MPropertyDescription = "Seconds after a boss round's setup starts, or its hidden door opens, before the boss fight starts on its own"
	float32 m_flBossStartTimeout; // = 10
	int32 m_nMaxEnemiesAlive;
	// MPropertyDescription = "Clown-equivalent trash the holdout keeps alive. Split evenly across the trash types seen this run, each share scaled by the unit's DarkCarnivalTrashRatio. A type is refilled when it drops below half its share"
	int32 m_nHoldoutTrashAliveTarget;
	// MPropertyDescription = "Clown-equivalent trash kills per second the holdout star target expects"
	float32 m_flHoldoutPredictedTrashPerSecond;
	// MPropertyDescription = "Seconds into the holdout each heavy enemy spawns. Each picks a heavy type seen this run, avoiding repeats until every type has been used"
	CUtlVector< float32 > m_vecHoldoutHeavySpawnTimes;
	// MPropertyDescription = "Multiplier on the number of groups each holdout trash refill is split into. Each group picks its own random spawner, so higher values spread a refill out as more, smaller groups"
	int32 m_nHoldoutTrashWaveGroupSplit; // = 1
	// MPropertyDescription = "Clown-equivalent trash per holdout airlock flood tick. Split evenly across the trash types seen this run, each share scaled by the unit's DarkCarnivalTrashRatio"
	int32 m_nHoldoutAirlockFloodTrash;
	// MPropertyDescription = "Number of groups each holdout airlock flood tick is split into. Each group spawns separately and gets its own captains"
	int32 m_nHoldoutAirlockFloodGroups; // = 1
	// MPropertyDescription = "Captains added to each holdout airlock flood group, picked at random from the non-trash, non-heavy enemies seen this run"
	int32 m_nHoldoutAirlockFloodCaptainsPerGroup;
	// MPropertyDescription = "Bonus base attack damage percent for enemies gained per ascension level"
	float32 m_flAscensionBonusDamagePerLevel;
	// MPropertyDescription = "Bonus max health percent for enemies gained per ascension level"
	float32 m_flAscensionBonusHealthPerLevel;
	// MPropertyDescription = "Ascension level from which each additional level grants only m_flAscensionReducedScalingFactor of the per-level bonus damage and health. Bosses also receive the ascension modifier from this level, but only these reduced levels"
	int32 m_nAscensionReducedScalingStartLevel; // = 5
	// MPropertyDescription = "Multiplier on the per-level ascension bonus damage and health for each level at or above m_nAscensionReducedScalingStartLevel"
	float32 m_flAscensionReducedScalingFactor; // = 0.5
	// MPropertyDescription = "Ascension level at which m_nAscensionAffixGoldCostIncrease starts applying"
	int32 m_nAscensionAffixGoldCostIncreaseMinLevel; // = 1
	// MPropertyDescription = "Flat gold added to every affix cost, regardless of affix level, once the ascension level reaches m_nAscensionAffixGoldCostIncreaseMinLevel"
	int32 m_nAscensionAffixGoldCostIncrease;
	// MPropertyDescription = "Ascension level at which door prize and Crumpy souvenirs start rolling eldritch modifiers"
	int32 m_nSouvenirEldritchStartingAscension; // = 1
	// MPropertyDescription = "Ascension level at which the shop starts rolling eldritch augments, one for every normal augment"
	int32 m_nAugmentEldritchStartingAscension; // = 1
	// MPropertyDescription = "Flat bonus max health for elite enemies, in addition to normal ascension bonus health"
	float32 m_flEliteBonusHealth;
	// MPropertyDescription = "Flat bonus max health for elite enemies for each round they spawn in"
	float32 m_flEliteBonusHealthPerRound;
	// MPropertyDescription = "Model scale added to elite enemies, as a percent of the unit's default model scale"
	float32 m_flEliteBonusModelScalePct;
	// MPropertyDescription = "Expected elite enemies per act at ascension level 0"
	DarkCarnivalElitesPerAct_t m_ElitesPerAct;
	// MPropertyDescription = "Expected elite enemies per act gained per ascension level"
	DarkCarnivalElitesPerAct_t m_ElitesPerActPerAscensionLevel;
	// MPropertyDescription = "Localization tokens for the proper names an elite enemy can be given"
	CUtlVector< CUtlString > m_vecEliteNameLocTokens;
	// MPropertyDescription = "Localization tokens for the surnames an elite enemy can be given"
	CUtlVector< CUtlString > m_vecEliteSurnameLocTokens;
	// MPropertyDescription = "Creature levels an elite enemy gains on top of its normal round level at ascension level 0"
	int32 m_nEliteBonusCreatureLevels;
	// MPropertyDescription = "Additional creature levels an elite enemy gains per ascension level"
	int32 m_nEliteBonusCreatureLevelsPerAscensionLevel;
	// MPropertyDescription = "Additional creature levels an elite gains if it was a trash enemy (DarkCarnivalTrashRatio > 0)"
	int32 m_nEliteTrashBonusCreatureLevels;
	// MPropertyDescription = "Move speed Roshan gains per second while chasing"
	float32 m_flRoshanMoveSpeedGrowthPerSecond;
	// MPropertyDescription = "Seconds into the chase after which Roshan's move speed growth per second is multiplied by m_flRoshanLateMoveSpeedGrowthMultiplier"
	float32 m_flRoshanLateMoveSpeedGrowthDelay;
	// MPropertyDescription = "Multiplier on Roshan's move speed growth per second once m_flRoshanLateMoveSpeedGrowthDelay has passed"
	float32 m_flRoshanLateMoveSpeedGrowthMultiplier; // = 1
	// MPropertyDescription = "Seconds into the chase after which Roshan's move speed growth per second is multiplied by m_flRoshanFinalMoveSpeedGrowthMultiplier"
	float32 m_flRoshanFinalMoveSpeedGrowthDelay;
	// MPropertyDescription = "Multiplier on Roshan's move speed growth per second once m_flRoshanFinalMoveSpeedGrowthDelay has passed"
	float32 m_flRoshanFinalMoveSpeedGrowthMultiplier; // = 1
	// MPropertyDescription = "Seconds into the chase after which Roshan flies and his move speed growth per second is multiplied by m_flRoshanFlyingMoveSpeedGrowthMultiplier"
	float32 m_flRoshanFlyingMoveSpeedGrowthDelay;
	// MPropertyDescription = "Multiplier on Roshan's move speed growth per second once m_flRoshanFlyingMoveSpeedGrowthDelay has passed"
	float32 m_flRoshanFlyingMoveSpeedGrowthMultiplier; // = 1
	// MPropertyDescription = "Multiple of its reward weight an elite enemy drops as bonus XP pickups when a player kills it"
	int32 m_nEliteRewardWeightMultiplier; // = 5
	// MPropertyDescription = "Number of random affixes an elite enemy drops on death, each owned by one of the players and only usable by them"
	int32 m_nEliteAffixDropCount; // = 4
	// MPropertyDescription = "Relative weight of each reward the chest an elite drops can roll. The reward goes to every player"
	CUtlOrderedMap< EDarkCarnivalEliteChestReward, float32 > m_mapEliteChestRewardWeights;
	// MPropertyDescription = "Seconds an elite's chest sits where the elite died before teleporting to the airlock"
	float32 m_flEliteChestTeleportDelay; // = 1.5
	// MPropertyDescription = "Random affixes each player gets from an elite chest, owned by that player and only usable by them"
	int32 m_nEliteChestAffixesPerPlayer; // = 1
	// MPropertyDescription = "Lives each player gets from an elite chest, up to their max lives"
	int32 m_nEliteChestLives; // = 1
	// MPropertyDescription = "Gold each player gets from an elite chest"
	int32 m_nEliteChestGold; // = 300
	// MPropertyDescription = "Gold an elite chest drops alongside a tome, an augment for a random player, or a life for the player with the fewest lives"
	int32 m_nEliteChestVariantGold; // = 150
	// MPropertyDescription = "Gold added to m_nEliteChestGold and m_nEliteChestVariantGold for each round"
	int32 m_nEliteChestGoldPerRound;
	// MPropertyDescription = "Primary attribute each hero gets from an elite chest tome"
	int32 m_nEliteChestTomePrimaryStat; // = 5
	// MPropertyDescription = "All attributes each universal hero gets from an elite chest tome"
	int32 m_nEliteChestTomeUniversalStat; // = 2
	// MPropertyDescription = "Number of equal boss health thresholds that each award coins and a star. The last threshold is the boss's death"
	int32 m_nBossRewardThresholdCount; // = 3
	// MPropertyDescription = "Health percent at which a boss in a round with m_bBossesBecomeElite gains its elite type"
	int32 m_nBossEliteHealthPct; // = 50
	// MPropertyDescription = "Elite types each boss can roll when it becomes elite, keyed by boss unit name. Bosses not listed never become elite"
	CUtlOrderedMap< CUtlString, DarkCarnivalBossEliteTypes_t > m_mapBossEliteTypes;
	// MPropertyDescription = ""
	float32 m_flIncreasedWeightForAbilityAffixPerAffix; // = 1
	// MPropertyDescription = ""
	float32 m_flIncreasedWeightForShardScepterAffixes; // = 2
	// MPropertyDescription = "Base weight for rolling a normal hero ability before rolling one of its augments"
	float32 m_flAffixAbilityRollWeight; // = 1
	// MPropertyDescription = "Base weight for rolling a shard or scepter ability before rolling one of its augments"
	float32 m_flAffixShardScepterAbilityRollWeight; // = 1
	// MPropertyDescription = "Base weight for rolling a hero's innate ability before rolling one of its augments"
	float32 m_flAffixInnateRollWeight; // = 1
	// MPropertyDescription = "Base weight for rolling a souvenir before rolling one of its augments"
	float32 m_flAffixSouvenirRollWeight; // = 0.5
	// MPropertyDescription = "Cap on the bonus added to an affix's base roll weight, indexed by round number starting at round 1"
	CUtlVector< float32 > m_vecMaxIncreasedWeightForAffix;
	// MPropertyDescription = "The chance to see an affix on an item which isn't an ability affix when rolling for affixes on components."
	float32 m_flNonAbilityAffixChanceForComponents; // = 10
	// MPropertyDescription = "Weighted table of item augments rolled on shop components when the non-ability augment chance succeeds"
	CUtlVector< DarkCarnivalComponentItemAffixWeight_t > m_vecComponentItemAffixWeights;
	// MPropertyDescription = ""
	float32 m_flItemAffixChanceInAugmentSlot; // = 10
	// MPropertyDescription = "Heroes shown with the Playtest overlay on the hero pick screen"
	CUtlVector< CUtlString > m_vecPlaytestHeroes;
	// MPropertyDescription = "Gold offered by event NPC gold options for the first optional objective slot"
	int32 m_nEventNPCGoldRewardBase; // = 250
	// MPropertyDescription = "Added to event NPC gold options for each later optional objective slot, whether or not earlier objectives were completed"
	int32 m_nEventNPCGoldRewardIncrement; // = 250
	// MPropertyDescription = "NPCs that can be picked at random as the VIP of an optional objective"
	CUtlVector< DarkCarnivalOptionalObjectiveVIP_t > m_vecOptionalObjectiveVIPs;
	// MPropertyDescription = "Groups of rounds that optional objectives are spread across. The rounds are picked when the game starts"
	CUtlVector< DarkCarnivalOptionalObjectiveRoundGroup_t > m_vecOptionalObjectiveRoundGroups;
	// MPropertyDescription = "Optional objective logic entities that a picked round can host"
	CUtlVector< DarkCarnivalOptionalObjective_t > m_vecOptionalObjectives;
	// MPropertyDescription = "Seconds into a combat round before its optional objective spawns"
	float32 m_flOptionalObjectiveSpawnDelay;
	// MPropertyDescription = "Event NPCs that can appear in an airlock, separate from optional objective rewards. Each one's round is picked when the game starts"
	CUtlVector< DarkCarnivalScheduledAirlockEventNPC_t > m_vecScheduledAirlockEventNPCs;
	// MPropertyDescription = "Groups of scheduled airlock event NPCs where only some of the NPCs in each group can appear in a game"
	CUtlVector< DarkCarnivalScheduledAirlockEventNPCGroup_t > m_vecScheduledAirlockEventNPCGroups;
	int32 m_nTomeStartingCost;
	int32 m_nTomeEscalatingCost;
	// MPropertyDescription = "Cost to purchase one additional life in the shop"
	int32 m_nLifePrice; // = 1000
	int32 m_nLifeEscalatingPrice;
	// MPropertyDescription = "Added to the life price for every ascension level"
	int32 m_nLifePriceIncreasePerAscension;
	// MPropertyDescription = "Most a life can cost before life cost reductions"
	int32 m_nLifeMaxPrice; // = 1000
	// MPropertyDescription = "Percent chance for a melee hero to innately block attack damage"
	int32 m_nInnateMeleeDamageBlockPct; // = 100
	// MPropertyDescription = "Damage innately blocked by melee heroes at level 1"
	int32 m_nInnateMeleeDamageBlockAmount; // = 10
	// MPropertyDescription = "Innate melee damage block gained per hero level"
	int32 m_nInnateMeleeDamageBlockPerLevel; // = 2
	// MPropertyDescription = "Added to the innate melee damage block per hero level for every ascension level"
	int32 m_nInnateMeleeDamageBlockPerLevelPerAscension; // = 1
	// MPropertyDescription = "Added to the re-roll cost for every paid re-roll made this game"
	int32 m_nRerollEscalatingCost;
	// MPropertyDescription = "Multiplied by the square of the paid re-rolls made this game and added to the re-roll cost"
	int32 m_nRerollQuadraticCost;
	// MPropertyDescription = "Cost for purchasing an Aghanim's Shard"
	int32 m_nShardPrice; // = 1400
	// MPropertyDescription = "Cost for purchasing an Aghanim's Scepter"
	int32 m_nScepterPrice; // = 4000
	// MPropertyDescription = "Minimum ascension for hidden round to be generated"
	int32 m_nHiddenRoundMinAscension; // = 5
	// MPropertyDescription = "Odds of the bonus hidden round being generated"
	float32 m_flHiddenRoundChance;
	CUtlVector< CDOTADarkCarnivalRoundDefinition > m_vecRounds;
};
