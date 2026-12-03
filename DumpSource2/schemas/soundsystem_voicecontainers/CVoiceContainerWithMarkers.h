// MPropertyFriendlyName = "Default Container With Markers"
// MPropertyDescription = "Voice Container Default that also carries the labeled markers from its source wav"
// MHasKV3TransferPolymorphicClassname
class CVoiceContainerWithMarkers : public CVoiceContainerDefault
{
	// MPropertySuppressField
	CUtlLeanVector< CVSoundMarker > m_Markers;
};
