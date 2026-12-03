class CDOTA_Modifier_Mars_ArenaOfBlood_Leash_DC : public CDOTA_Buff
{
	float32 radius;
	float32 width;
	int32 obscure_vision;
	bool block_targeting;
	float32 reduced_vision_percent;
	VectorWS m_vOriginLoc;
	bool pierces_debuff_immunity;
};
