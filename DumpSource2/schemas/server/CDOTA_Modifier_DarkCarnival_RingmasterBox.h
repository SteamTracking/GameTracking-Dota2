class CDOTA_Modifier_DarkCarnival_RingmasterBox : public CDOTA_Buff
{
	VectorWS m_vSwapTarget;
	float32 m_flSwapSpeed;
	float32 m_flRestYaw;
	bool m_bSwapping;
	bool m_bMotionControllerApplied;
	float32 m_flSinkStartZ;
	float32 m_flSinkElapsed;
	bool m_bSinking;
};
