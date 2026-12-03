// MVDataOutlinerIconExpr = "'tools/images/common/icon_node_generic.png'"
class Blessing_t
{
	// MVDataUniqueMonotonicInt = "m_nNextBlessingID"
	// MPropertyAttributeEditor = "locked_int()"
	BlessingID_t nID; // = -1
	// MPropertyAttributeEditor = "VDataNodePicker(//m_mapBlessingTypes/*)"
	CUtlString BlessingType;
	// MPropertyDescription = "blessing point cost if the map uses blessing levels, otherwise currency cost"
	int32 nCost;
	// MPropertyDescription = "number of grants of action to give"
	int32 nValue;
	// MPropertyDescription = "amount of the blessing's effect, for events that apply blessings by amount instead of by grants"
	float32 flValue;
	// MPropertyDescription = "can you unlock this node without owning any connected nodes?"
	bool bStartNode;
	// MPropertyDescription = "path title loc token"
	// MPropertySuppressExpr = "!bStartNode"
	CUtlString strLocPathTitle;
	Vector2D vecPos;
	// MPropertyAttributeRange = "0 10"
	float32 flSize; // = 1
	// MPropertyDescription = "node color"
	Color color; // = [ 255, 255, 255 ]
};
