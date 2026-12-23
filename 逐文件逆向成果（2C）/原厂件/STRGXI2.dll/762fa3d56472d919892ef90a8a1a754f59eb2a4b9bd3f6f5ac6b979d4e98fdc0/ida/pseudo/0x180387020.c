__int64 __fastcall __StateFromIp(const _s_FuncInfo *a1, _xDISPATCHER_CONTEXT *a2, __int64 a3)
{
  unsigned int nIPMapEntries; // edi
  __int64 v5; // r8
  __int64 ImageBase; // r9
  __int64 dispIPtoStateMap; // r10

  if ( a1 == nullptr )
    _inconsistency();
  nIPMapEntries = a1->nIPMapEntries;
  if ( a2->ImageBase + a1->dispIPtoStateMap == 0 )
    _inconsistency();
  v5 = 0;
  if ( nIPMapEntries == 0 )
    return 0xFFFFFFFFLL;
  ImageBase = a2->ImageBase;
  dispIPtoStateMap = a1->dispIPtoStateMap;
  do
  {
    if ( a3 < ImageBase + *(int *)(ImageBase + 8 * v5 + dispIPtoStateMap) )
      break;
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < nIPMapEntries );
  if ( (_DWORD)v5 != 0 )
    return *(unsigned int *)(ImageBase + 8LL * (unsigned int)(v5 - 1) + dispIPtoStateMap + 4);
  else
    return 0xFFFFFFFFLL;
}
