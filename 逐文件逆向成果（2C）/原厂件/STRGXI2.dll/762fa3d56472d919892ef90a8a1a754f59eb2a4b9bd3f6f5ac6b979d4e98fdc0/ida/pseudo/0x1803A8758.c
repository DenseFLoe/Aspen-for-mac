// attributes: thunk
NTSTATUS __stdcall LsaLookupNames(
        LSA_HANDLE PolicyHandle,
        ULONG Count,
        PLSA_UNICODE_STRING Names,
        PLSA_REFERENCED_DOMAIN_LIST *ReferencedDomains,
        PLSA_TRANSLATED_SID *Sids)
{
  return __imp_LsaLookupNames(PolicyHandle, Count, Names, ReferencedDomains, Sids);
}
