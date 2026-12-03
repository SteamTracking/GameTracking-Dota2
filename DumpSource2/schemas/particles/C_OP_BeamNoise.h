// MHasKV3TransferPolymorphicClassname
class C_OP_BeamNoise : public CParticleFunctionOperator
{
	CPathParameters m_PathParams; // = { "m_nEndControlPointNumber": 1 }
	// MPropertyFriendlyName = "position along beam"
	BeamNoisePathPosition_t m_nPathPosition; // = "BEAM_NOISE_PATH_POSITION_PARTICLE_ORDER"
	// MPropertyFriendlyName = "camera vertical weight output field"
	// MPropertyAttributeChoiceName = "particlefield_scalar"
	ParticleAttributeIndex_t m_nFieldOutputUp; // = 18
	// MPropertyFriendlyName = "camera horizontal weight output field"
	// MPropertyAttributeChoiceName = "particlefield_scalar"
	ParticleAttributeIndex_t m_nFieldOutputRight; // = 26
	// MPropertyFriendlyName = "sine noise"
	bool m_bSineNoise;
	// MPropertyFriendlyName = "noise amplitude"
	CParticleCollectionFloatInput m_flAmplitude; // = { "m_flLiteralValue": 0.1 }
	// MPropertyFriendlyName = "noise rebuild interval (0 = every step)"
	// MPropertySuppressExpr = "m_bSineNoise"
	CParticleCollectionFloatInput m_flRebuildInterval;
	// MPropertyFriendlyName = "noise phase rate (radians per second)"
	CParticleCollectionFloatInput m_flPhaseRate; // = { "m_flLiteralValue": 1 }
	// MPropertyFriendlyName = "classic point count output control point"
	int32 m_nCPRenderCount; // = -1
	// MPropertyFriendlyName = "control point field for count"
	// MPropertyAttributeChoiceName = "vector_component"
	int32 m_nCPField;
};
