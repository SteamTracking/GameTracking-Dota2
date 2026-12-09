// MHasKV3TransferPolymorphicClassname
class CDOTAMotionComicVideoFrame : public CDOTAMotionComicFrame
{
	bool m_bLooping;
	float32 m_flAllowSkipAfterDelay; // = -1
	CUtlString m_sVideoPath;
	CUtlString m_sSoundEventName;
	int32 m_nVideoWidth; // = 1920
	int32 m_nVideoHeight; // = 1080
};
