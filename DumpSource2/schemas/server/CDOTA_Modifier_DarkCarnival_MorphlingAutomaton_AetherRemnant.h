class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_AetherRemnant : public CDOTA_Buff
{
	float32 remnant_watch_distance;
	float32 remnant_watch_radius;
	float32 activation_delay;
	float32 impact_damage;
	float32 pull_duration;
	float32 pull_destination;
	ParticleIndex_t m_nWatchFXIndex;
	bool m_bWatching;
};
