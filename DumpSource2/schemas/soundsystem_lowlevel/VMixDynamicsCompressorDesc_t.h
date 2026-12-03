class VMixDynamicsCompressorDesc_t
{
	// MPropertyFriendlyName = "Output Gain (dB)"
	float32 m_fldbOutputGain;
	// MPropertyFriendlyName = "Threshold (dB)"
	float32 m_fldbCompressionThreshold; // = -6
	// MPropertyFriendlyName = "Knee Width (dB)"
	float32 m_fldbKneeWidth;
	// MPropertyFriendlyName = "Compression Ratio"
	float32 m_flCompressionRatio; // = 2
	// MPropertyFriendlyName = "Attack time (ms)"
	float32 m_flAttackTimeMS; // = 100
	// MPropertyFriendlyName = "Release time (ms)"
	float32 m_flReleaseTimeMS; // = 400
	// MPropertyFriendlyName = "Threshold detection time (ms)"
	float32 m_flRMSTimeMS; // = 100
	// MPropertyFriendlyName = "Dry/Wet"
	float32 m_flWetMix; // = 1
	// MPropertyFriendlyName = "SideChain Highpass"
	float32 m_flSCHighPassFreq;
	// MPropertyFriendlyName = "Compressor Mode"
	VMixCompressorMode_t m_nCompressorMode; // = "SmoothDual"
	// MPropertyFriendlyName = "Second Attack time Scale (>1)"
	float32 m_flAttackTime2Scale; // = 10
	// MPropertyFriendlyName = "Second Release time Scale (>1)"
	float32 m_flReleaseTime2Scale; // = 25
	// MPropertyFriendlyName = "Maximum Compression (dB)"
	float32 m_fldbRange; // = 24
	// MPropertyFriendlyName = "Peak mode"
	bool m_bPeakMode;
	// MPropertyFriendlyName = "Log domain"
	bool m_bLogDomain; // = true
	// MPropertyFriendlyName = "Apply makeup gain for non-linear softmax input"
	bool m_bSoftMaxMakeup; // = true
	// MPropertyFriendlyName = "Auto Make-up Gain"
	bool m_bAutoMakeupGain;
};
