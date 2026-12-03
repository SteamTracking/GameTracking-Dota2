class CDOTA_Modifier_DarkCarnival_PrimalBeast_Pulverize : public CDOTA_Buff
{
	QAngle m_vStartAngles;
	VectorWS m_vStartLocation;
	float32 animation_rate;
	bool m_bInterrupted;
	bool m_bHasBeenDestroyed;
};
