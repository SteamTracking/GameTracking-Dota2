class CDOTA_Modifier_Item_DarkCarnival_Relic_BanditsNet : public CDOTA_Buff_Souvenir
{
	float32 pulse_interval;
	float32 tree_duration;
	CUtlHashtable< CHandle< CDOTA_TempTree >, GameTime_t > m_mapTrackedTreePulseTimes;
	bool m_bPlantingNetTree;
};
