const _s_TryBlockMapEntry *__fastcall _GetRangeOfTrysToCheck(
        unsigned __int64 *a1,
        const _s_FuncInfo *a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        _xDISPATCHER_CONTEXT *a7)
{
  unsigned int nTryBlocks; // edi
  __int64 v10; // rsi
  int v11; // r14d
  unsigned int v12; // edx
  __int64 dispTryBlockMap; // r15
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // r9
  _DWORD *v18; // rcx
  __int64 v19; // rax

  nTryBlocks = a2->nTryBlocks;
  v10 = 0;
  v11 = __StateFromControlPc(a2, a7);
  if ( nTryBlocks == 0 )
    _inconsistency();
  v12 = nTryBlocks;
  *a6 = 0xFFFFFFFF;
  *a5 = 0xFFFFFFFF;
  dispTryBlockMap = a2->dispTryBlockMap;
  do
  {
    v14 = v12 - 1;
    v15 = a7->ImageBase + 20 * v14;
    if ( v11 > *(_DWORD *)(v15 + dispTryBlockMap + 4) && v11 <= *(_DWORD *)(v15 + dispTryBlockMap + 8) )
      break;
    --v12;
  }
  while ( (_DWORD)v14 != 0 );
  if ( v12 != 0 )
    v10 = a7->ImageBase + a2->dispTryBlockMap + 20LL * (v12 - 1);
  v16 = 0;
  v17 = 0;
  do
  {
    v18 = (_DWORD *)(a7->ImageBase + v17 + a2->dispTryBlockMap);
    if ( (v10 == 0 || *v18 > *(_DWORD *)(v10 + 4) && v18[1] <= *(_DWORD *)(v10 + 8)) && a4 >= *v18 && a4 <= v18[1] )
    {
      if ( *a5 == -1 )
        *a5 = v16;
      *a6 = v16 + 1;
    }
    ++v16;
    v17 += 20;
  }
  while ( v16 < nTryBlocks );
  v19 = *a5;
  if ( (_DWORD)v19 != -1 )
    return (const _s_TryBlockMapEntry *)(a7->ImageBase + a2->dispTryBlockMap + 20 * v19);
  *a5 = 0;
  *a6 = 0;
  return nullptr;
}
