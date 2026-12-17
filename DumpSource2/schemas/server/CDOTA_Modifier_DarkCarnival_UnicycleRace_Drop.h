class CDOTA_Modifier_DarkCarnival_UnicycleRace_Drop : public CDOTA_Buff
{
	CHandle< CBaseEntity > m_hRace;
	float32 m_flRadius;
	float32 m_flModelScale;
	ParticleIndex_t m_nDropFX;
	VectorWS m_vSinkStart;
	GameTime_t m_SinkStartTime;
	float32 m_flSinkDuration;
	bool m_bCollected;
};
