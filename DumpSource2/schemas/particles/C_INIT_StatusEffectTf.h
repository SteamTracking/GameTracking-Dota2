// MHasKV3TransferPolymorphicClassname
class C_INIT_StatusEffectTf : public CParticleFunctionInitializer
{
	// MPropertyFriendlyName = "$SFXColorWarpAmount"
	float32 m_flSFXColorWarpAmount;
	// MPropertyFriendlyName = "$SFXNormalAmount"
	float32 m_flSFXNormalAmount;
	// MPropertyFriendlyName = "$SFXMetalnessAmount"
	float32 m_flSFXMetalnessAmount;
	// MPropertyFriendlyName = "$SFXRoughnessAmount"
	float32 m_flSFXRoughnessAmount;
	// MPropertyFriendlyName = "$SFXSelfIllumAmount"
	float32 m_flSFXSelfIllumAmount;
	// MPropertyFriendlyName = "$SFXTextureScale"
	float32 m_flSFXSScale; // = 1
	// MPropertyFriendlyName = "$SFXTextureScrollX"
	float32 m_flSFXSScrollX;
	// MPropertyFriendlyName = "$SFXTextureScrollY"
	float32 m_flSFXSScrollY;
	// MPropertyFriendlyName = "$SFXTextureScrollZ"
	float32 m_flSFXSScrollZ;
	// MPropertyFriendlyName = "$SFXTextureOffsetX"
	float32 m_flSFXSOffsetX;
	// MPropertyFriendlyName = "$SFXTextureOffsetY"
	float32 m_flSFXSOffsetY;
	// MPropertyFriendlyName = "$SFXTextureOffsetZ"
	float32 m_flSFXSOffsetZ;
	// MPropertyFriendlyName = "D_DETAIL"
	DetailCombo_t m_nDetailCombo; // = "DETAIL_COMBO_OFF"
	// MPropertyFriendlyName = "$SFXDetailAmount"
	float32 m_flSFXSDetailAmount;
	// MPropertyFriendlyName = "$SFXDetailTextureScale"
	float32 m_flSFXSDetailScale; // = 1
	// MPropertyFriendlyName = "$SFXDetailTextureScrollX"
	float32 m_flSFXSDetailScrollX;
	// MPropertyFriendlyName = "$SFXDetailTextureScrollY"
	float32 m_flSFXSDetailScrollY;
	// MPropertyFriendlyName = "$SFXDetailTextureScrollZ"
	float32 m_flSFXSDetailScrollZ;
	// MPropertyFriendlyName = "D_ANIMATED_DETAIL"
	bool m_bAnimatedDetail;
	// MPropertyFriendlyName = "D_ANIMATED_NORMAL"
	bool m_bAnimatedNormal;
	// MPropertyFriendlyName = "$SFXAnimationTimePerFrame"
	float32 m_flSFXAnimationTimePerFrame; // = 0.1
	// MPropertyFriendlyName = "$SFXAnimationTimeOffset"
	float32 m_flSFXAnimationTimeOffset;
	// MPropertyFriendlyName = "$SFXUseModelUVs"
	float32 m_flSFXSUseModelUVs;
	// MPropertyFriendlyName = "$SFXEnvMapAmount"
	float32 m_flSFXEnvMapAmount;
	// MPropertyFriendlyName = "$SFXDetailFresnelAmount"
	// MPropertyAttributeRange = "-1 1"
	// MPropertyDescription = "0 = off, > 0 = detail on silhouette edges, < 0 = inverted (detail on surfaces facing the camera)"
	float32 m_flSFXDetailFresnelAmount;
	// MPropertyFriendlyName = "$SFXDetailFresnelExponent"
	float32 m_flSFXDetailFresnelExponent; // = 2
	// MPropertyFriendlyName = "$SFXDetailFresnelBias"
	float32 m_flSFXDetailFresnelBias;
	// MPropertyFriendlyName = "$SFXDetailFresnelScale"
	float32 m_flSFXDetailFresnelScale; // = 1
	// MPropertyFriendlyName = "$SFXDetailFadeStart"
	// MPropertyDescription = "Height where detail fade starts (object space units above origin, a TF character is ~80 tall). Unsigned - direction comes from $SFXDetailFadeDistance. Can be -ve to start fade below feet. Ignored when fade distance is 0"
	float32 m_flSFXDetailFadeStart;
	// MPropertyFriendlyName = "$SFXDetailFadeDistance"
	// MPropertyDescription = "Length of detail fade (object space units) above $SFXDetailFadeStart. 0 = off, > 0 = no detail below start, fading to full detail at start + distance, < 0 = opposite (full detail below start, fading out by start + |distance|)"
	float32 m_flSFXDetailFadeDistance;
};
