class CDOTA_Modifier_Item_DarkCarnival_Relic_AetherEchoes : public CDOTA_Buff_Souvenir
{
	float32 remnant_duration;
	float32 remnant_effectiveness_pct;
	float32 teleport_distance;
	VectorWS m_vLastOrigin;
	VectorWS m_vOutOfGameStart;
	VectorWS m_vDissimilateStart;
	bool m_bDissimilating;
	bool m_bDissimilateExitPending;
	bool m_bWasOutOfGame;
	bool m_bWasMotionControlled;
	int32 m_nLastGameState;
};
