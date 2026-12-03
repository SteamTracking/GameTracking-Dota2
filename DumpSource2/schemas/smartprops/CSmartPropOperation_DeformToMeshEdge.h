// MPropertyFriendlyName = "Transform: Deform to Mesh Edge"
// MPropertyDescription = "Deform a corner piece into the region beyond the edge of the quad it is placed on, between the piece deformed onto this face and the piece deformed onto the face across the edge, so it meets both at any angle."
// MVDataClassGroup = "Transform"
// MVDataComponentRequiresAncestor = "CSmartPropElement_PlaceOnMesh"
// MHasKV3TransferPolymorphicClassname
class CSmartPropOperation_DeformToMeshEdge : public CSmartPropTransformOperation
{
	// MPropertyFriendlyName = "Edge"
	// MPropertyDescription = "Edge the corner piece is beyond, relative to the reference edge which is the bottom edge."
	CSmartPropAttributeMeshFaceEdge m_nEdge; // = "RIGHT"
	// MPropertyFriendlyName = "Thickness"
	// MPropertyDescription = "Thickness of the pieces above the faces."
	CSmartPropAttributeFloat m_flThickness; // = 16
};
