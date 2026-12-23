__int64 __fastcall _ExecutionInCatch(_xDISPATCHER_CONTEXT *a1, const _s_FuncInfo *a2)
{
  int v3; // eax
  unsigned int nTryBlocks; // edi
  unsigned int v5; // ebx
  int v6; // ebp
  __int64 v7; // rcx

  v3 = __StateFromControlPc(a2, a1);
  nTryBlocks = a2->nTryBlocks;
  v5 = 0;
  v6 = v3;
  while ( nTryBlocks != 0 )
  {
    v7 = a2->dispTryBlockMap + *(_QWORD *)(getptd() + 296) + 20LL * --nTryBlocks;
    if ( v6 > *(_DWORD *)(v7 + 4) && v6 <= *(_DWORD *)(v7 + 8) )
      goto LABEL_6;
  }
  v7 = 0;
LABEL_6:
  LOBYTE(v5) = v7 != 0;
  return v5;
}
