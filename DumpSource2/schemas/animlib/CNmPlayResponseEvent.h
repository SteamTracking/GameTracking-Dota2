// MHasKV3TransferPolymorphicClassname
class CNmPlayResponseEvent : public CNmEvent
{
	CNmEventTargetEntity_t m_target; // = "Self"
	CUtlString m_concept;
	CUtlVector< CNmPlayResponseEvent::ResponseCriteria_t > m_vecCriteria;
};
