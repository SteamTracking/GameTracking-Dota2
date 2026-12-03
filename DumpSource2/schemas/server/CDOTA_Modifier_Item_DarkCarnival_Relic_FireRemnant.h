class CDOTA_Modifier_Item_DarkCarnival_Relic_FireRemnant : public CDOTA_Buff_Souvenir
{
	CUtlVector< CHandle< CBaseEntity > > m_vecRemnants;
	VectorWS m_vLastPosition;
	bool m_bWasMotionControlled;
	int32 m_nLastGameState;
	float32 remnant_duration;
	int32 max_remnants;
	float32 teleport_distance;
};
