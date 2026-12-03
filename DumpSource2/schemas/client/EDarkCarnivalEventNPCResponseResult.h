enum EDarkCarnivalEventNPCResponseResult : uint32_t
{
	EFunhouseEventNPCResponseResult_Success = 0,
	EFunhouseEventNPCResponseResult_NotFound = 1,
	EFunhouseEventNPCResponseResult_OutOfStock = 2,
	EFunhouseEventNPCResponseResult_AlreadyResolved = 3,
	EFunhouseEventNPCResponseResult_NotEnoughGold = 4,
	EFunhouseEventNPCResponseResult_NotEnoughTickets = 5,
	EFunhouseEventNPCResponseResult_Dismiss = 6,
	EFunhouseEventNPCResponseResult_InventoryFull = 7,
	EFunhouseEventNPCResponseResult_InvalidItem = 8,
	EFunhouseEventNPCResponseResult_NoMaxLives = 9,
};
