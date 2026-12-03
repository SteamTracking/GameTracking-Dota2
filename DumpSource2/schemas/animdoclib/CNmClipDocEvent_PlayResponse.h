// MHasKV3TransferPolymorphicClassname
class CNmClipDocEvent_PlayResponse : public CNmClipDocEvent
{
	CNmEventTargetEntity_t m_target; // = "Self"
	// MPropertyFriendlyName = "Concept"
	CUtlString m_concept;
	// MPropertyFriendlyName = "Criteria"
	CUtlVector< CNmClipDocEvent_PlayResponse::ResponseCriteria_t > m_vecCriteria;
};
