// MHasKV3TransferPolymorphicClassname
class C_INIT_RandomModelSequence : public CParticleFunctionInitializer
{
	// MPropertyFriendlyName = "activity"
	// MPropertySuppressExpr = "!gameinfofeature( 'ParticleModelActivityNames' )"
	char[256] m_ActivityName;
	// MPropertyFriendlyName = "sequence"
	// MPropertySuppressExpr = "gameinfofeature( 'ParticleModelActivityNames' )"
	char[256] m_SequenceName;
	// MPropertyFriendlyName = "model"
	CStrongHandle< InfoForResourceTypeCModel > m_hModel;
};
