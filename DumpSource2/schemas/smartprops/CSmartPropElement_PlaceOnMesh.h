// MVDataExperimentalNodeSet = "smartprops"
// MPropertyFriendlyName = "Place on Mesh"
// MPropertyDescription = "Place elements on the faces of a mesh selected by their selection criteria. Elements are placed in order and several elements can be placed on the same face. Each element tests the faces in mesh order. FaceOccupied() is 1 on faces a previous element, or this element on a face tested earlier, was placed on or marked as occupied across an edge, so an element can skip them with Filter Faces by Occupied. The origin of the element is the corner where the reference edge starts, local X runs along the reference edge, Y points into the face and Z is the face normal. UScale() and VScale() are the size of the face along X and Y. EdgeOpen( n ) and EdgeAngle( n ) describe the edges of the face, see Filter by Expression."
// MHasKV3TransferPolymorphicClassname
class CSmartPropElement_PlaceOnMesh : public CSmartPropElement_Deformer
{
	// MPropertyStartGroup = ""
	// MPropertyFriendlyName = "Reference Edge"
	// MPropertyDescription = "Edge of each face that is the bottom edge of the elements placed on it. Local X runs along it, counter-clockwise around the face, Y points into the face and Z is the face normal. The origin is the corner of the face where the reference edge starts. Edges that are equally good go to the one furthest down the face in world space."
	CSmartPropAttributeOrientationMode m_nPickMode; // = "TOPOLOGY"
	// MPropertyFriendlyName = "Open Edge"
	// MPropertyDescription = "When true, the reference edge is an open edge, otherwise a closed edge. Where several edges qualify, an edge whose start touches another edge of the same kind is preferred, the last of such a run going counter-clockwise. Faces without an edge of that kind use their longest edge."
	// MPropertySuppressExpr = "m_nPickMode != TOPOLOGY"
	CSmartPropAttributeBool m_bOpenEdge; // = true
	// MPropertyFriendlyName = "Longest Edge"
	// MPropertyDescription = "When true, the reference edge is the longest edge, otherwise the shortest edge."
	// MPropertySuppressExpr = "m_nPickMode != LENGTH"
	CSmartPropAttributeBool m_bLongestEdge; // = true
	// MPropertyFriendlyName = "World Space"
	// MPropertyDescription = "When true, the reference edge is aligned to world +Z, or world +Y for faces that face up or down. Otherwise it is aligned to the +Z and +Y axes of the mesh."
	// MPropertySuppressExpr = "m_nPickMode != ALIGNMENT"
	CSmartPropAttributeBool m_bWorldSpace; // = true
	// MPropertyFriendlyName = "Second UV Channel"
	// MPropertyDescription = "When true, the reference edge runs along U of the second UV channel, otherwise the first."
	// MPropertySuppressExpr = "m_nPickMode != UV"
	CSmartPropAttributeBool m_bSecondUVChannel;
	// MPropertyFriendlyName = "Mesh Name"
	// MPropertyDescription = "Name of the mesh to use. This mesh name will show up in the property editor when selecting a placement of this smart prop in Hammer, allowing selection of a mesh object in the map to use."
	CUtlString m_MeshName;
};
