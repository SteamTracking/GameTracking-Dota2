// MVDataRoot
class CDOTADarkCarnivalMapPiece
{
	// MVDataUniqueMonotonicInt = "_editor/next_dark_carnival_map_id"
	// MPropertyAttributeEditor = "locked_int()"
	DarkCarnivalMapID_t m_unMapID; // = -1
	CUtlString m_sMapName;
	EDarkCarnivalMapPieceRole m_eRole; // = "EDarkCarnivalMapPieceRole_Arena"
	bool m_bSelectOnlyWhenRequired;
	int32 m_nWidth; // = 1
	int32 m_nHeight; // = 1
	CUtlVector< CDOTADarkCarnivalMapPieceDoorway > m_vecDoorways;
	bool m_bIsLinear;
	int32 m_nMinDistanceBetweenDoors; // = -1
	bool m_bPathNorth;
	bool m_bPathSouth;
	bool m_bPathEast;
	bool m_bPathWest;
	EDarkCarnivalMapCellEdgeFlags m_ePathAllowDoors; // = "EDarkCarnivalMapCellEdgeFlags_South|EDarkCarnivalMapCellEdgeFlags_East|EDarkCarnivalMapCellEdgeFlags_North|EDarkCarnivalMapCellEdgeFlags_West"
	bool m_bIsTemplate;
	float32 m_flRevealX;
	float32 m_flRevealY;
	float32 m_flRevealWidth;
	float32 m_flRevealHeight;
	bool m_bRevealCircle;
};
