class CDOTA_Modifier_DarkCarnival_UndeadTusk_WalrusKick_AirTime : public CDOTA_Buff
{
	float32 air_time;
	float32 push_length;
	float32 push_height;
	Vector m_vDirection;
	float32 m_flCurTime;
	float32 m_flStartZ;
	float32 m_flOldPitch;
	QAngle m_qRotation;
};
