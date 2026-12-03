class CDOTA_Item_DC_Minotaur_Horn : public CDOTA_Item, public CHorizontalMotionController
{
	bool m_bFinished;
	bool m_bInterrupted;
	bool m_bPlayedChargeAnimation;
	VectorWS m_vProjectileLocation;
	VectorWS m_vTargetLocation;
	CUtlVector< CHandle< CBaseEntity > > m_hTrackingProjectileHits;
	CUtlVector< CDOTA_Tree* > m_hTrackingProjectileTrees;
	CHandle< CBaseEntity > m_hTarget;
	int32 m_iCurProjectileIndex;
};
