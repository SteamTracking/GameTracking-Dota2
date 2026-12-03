enum SmartPropPlaceMeshOrientationMode_t : uint32_t
{
	// MPropertyFriendlyName = "Topology"
	// MPropertyDescription = "An open or a closed edge. Faces without an edge of that kind use their longest edge."
	TOPOLOGY = 0,
	// MPropertyFriendlyName = "Length"
	// MPropertyDescription = "The longest or the shortest edge."
	LENGTH = 1,
	// MPropertyFriendlyName = "Axis Alignment"
	// MPropertyDescription = "The edge whose direction into the face, local Y, points most along +Z, or along +Y for faces that face up or down, in world or object space."
	ALIGNMENT = 2,
	// MPropertyFriendlyName = "UV"
	// MPropertyDescription = "The edge that runs most along U of the first or second UV channel, so local Y points towards the top of the texture. The mesh only has a second UV channel if one of its materials uses it. Faces without UVs or with degenerate UVs use their longest edge."
	UV = 3,
};
