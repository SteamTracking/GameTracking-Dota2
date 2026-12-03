class CDOTA_Unit_CustomGameAnnouncerCogliacci : public CDOTA_BaseNPC
{
	GameTime_t m_flLastSpeakTime;
	GameTime_t m_flPostSpeechTime;
	GameTime_t m_flHoldEncourageTime;
	GameTime_t m_flLastEncourageTime;
	int32 m_nHeroSelected;
	int32 m_nCallbacksIssued;
	int32 m_nLastShopStage;
	bool m_bIsSpeaking;
	bool m_bSpeakDisabled;
	bool m_bSilencedForGame;
	bool m_bQueuedLinePlaysOverHeroConversation;
	bool m_bQueuedLineIsRoomResult;
};
