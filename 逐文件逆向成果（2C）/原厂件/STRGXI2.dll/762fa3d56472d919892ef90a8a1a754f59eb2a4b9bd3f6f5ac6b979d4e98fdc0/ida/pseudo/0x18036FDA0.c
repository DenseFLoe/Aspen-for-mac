const _s_TryBlockMapEntry *__fastcall _CatchTryBlock(const _s_FuncInfo *a1, int a2)
{
  unsigned int nTryBlocks; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx

  nTryBlocks = a1->nTryBlocks;
  while ( nTryBlocks != 0 )
  {
    --nTryBlocks;
    v5 = getptd();
    v6 = a1->dispTryBlockMap + *(_QWORD *)(v5 + 296) + 20LL * nTryBlocks;
    if ( a2 > *(_DWORD *)(v6 + 4) && a2 <= *(_DWORD *)(v6 + 8) )
      return (const _s_TryBlockMapEntry *)(a1->dispTryBlockMap + *(_QWORD *)(v5 + 296) + 20LL * nTryBlocks);
  }
  return nullptr;
}
