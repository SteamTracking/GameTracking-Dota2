// MHasKV3TransferPolymorphicClassname
class CNmFollowBoneNode::CDefinition : public CNmPassthroughNode::CDefinition
{
	CGlobalSymbol m_bone;
	CGlobalSymbol m_followTargetBone;
	int16 m_nEnabledNodeIdx; // = -1
	int16 m_nBlendTimeNodeIdx; // = -1
	float32 m_flBlendTimeSeconds;
	NmFollowBoneMode_t m_mode; // = "RotationAndTranslation"
};
