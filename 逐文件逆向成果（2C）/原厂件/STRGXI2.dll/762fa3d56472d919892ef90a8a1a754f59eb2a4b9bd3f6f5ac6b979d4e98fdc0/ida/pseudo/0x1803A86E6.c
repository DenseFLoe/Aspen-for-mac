// attributes: thunk
DWORD __stdcall SetEntriesInAclA(
        ULONG cCountOfExplicitEntries,
        PEXPLICIT_ACCESS_A pListOfExplicitEntries,
        PACL OldAcl,
        PACL *NewAcl)
{
  return __imp_SetEntriesInAclA(cCountOfExplicitEntries, pListOfExplicitEntries, OldAcl, NewAcl);
}
