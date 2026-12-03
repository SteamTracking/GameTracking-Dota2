enum EFunhouseGameState : uint32_t
{
	EGameState_Invalid = -1,
	EGameState_RoundSetup = 0,
	EGameState_Round = 1,
	EGameState_RoundComplete = 2,
	EGameState_Airlock = 3,
	EGameState_Max = 4,
};
