class CDOTA_Modifier_Item_DC_Bushwhack_Tome : public CDOTA_Buff_Item
{
	float32 pulse_interval;
	CUtlHashtable< CHandle< CDOTA_TempTree >, GameTime_t > m_mapTrackedTreePulseTimes;
};
