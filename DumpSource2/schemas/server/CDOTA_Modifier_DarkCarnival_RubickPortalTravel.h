class CDOTA_Modifier_DarkCarnival_RubickPortalTravel : public CDOTA_Buff
{
	VectorWS m_vDestination;
	bool m_bMoved;
	ParticleIndex_t m_nPortalFXIndex;
	float32 portal_duration;
	float32 portal_sink_start_time;
	float32 portal_move_time;
	float32 portal_sink_depth;
};
