// MHasKV3TransferPolymorphicClassname
class CNmGraphDocTransitionNode : public CNmGraphDocResultNode
{
	// MPropertyGroupName = "+Transition"
	float32 m_flDurationSeconds; // = 0.2
	// MPropertyGroupName = "+Transition"
	bool m_bClampDurationToSource;
	// MPropertyGroupName = "+Transition"
	NmRootMotionBlendMode_t m_rootMotionBlend; // = "Blend"
	// MPropertyGroupName = "+Transition"
	NmEasingOperation_t m_blendWeightEasing; // = "Linear"
	// MPropertyGroupName = "+Masking"
	CNmGraphDocTransitionNode::MaskMode_t m_maskMode; // = "None"
	// MPropertyGroupName = "+Masking"
	// MPropertyAttrStateCallback
	// MPropertyAttributeRange = "0.01 0.9"
	float32 m_flMaskHoldTimePercentage; // = 0.33
	// MPropertyGroupName = "+Target Time"
	CNmGraphDocTransitionNode::TimeMatchMode_t m_timeMatchMode; // = "None"
	// MPropertyGroupName = "+Target Time"
	float32 m_flTimeOffset;
	// MPropertyGroupName = "Advanced"
	bool m_bCanBeForced;
};
