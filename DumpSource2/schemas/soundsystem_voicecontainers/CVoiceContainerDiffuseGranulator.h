// MPropertyFriendlyName = "Diffuse Granulator Container"
// MHasKV3TransferPolymorphicClassname
class CVoiceContainerDiffuseGranulator : public CVoiceContainerAsyncGenerator
{
	CStrongHandle< InfoForResourceTypeCVoiceContainerBase > m_sourceAudio;
	// MPropertyFriendlyName = "Max Source Length (seconds)"
	float32 m_flMaxSourceLength;
	float32 m_flDensity; // = 24
	float32 m_flGrainMs; // = 180
	float32 m_flGrainVar; // = 0.3
	float32 m_flJitter; // = 0.5
	float32 m_flPosition; // = 0.1
	float32 m_flScatter; // = 0.15
	float32 m_flScan;
	float32 m_flPitch;
	float32 m_flPitchSpread; // = 0.15
	float32 m_flReverse;
	float32 m_flShape; // = 2
	float32 m_flShapeSpread; // = 0.1
	float32 m_flPan; // = 0.5
	float32 m_flSpread; // = 1
	float32 m_flOutputGain; // = 1
};
