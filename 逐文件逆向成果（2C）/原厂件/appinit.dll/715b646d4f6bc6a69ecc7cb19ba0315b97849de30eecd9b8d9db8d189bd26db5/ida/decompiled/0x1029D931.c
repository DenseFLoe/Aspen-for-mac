char __cdecl IsInExceptionSpec(EHExceptionRecord *a1, const _s_ESTypeList *a2)
{
  int nCount; // edi
  char v3; // bl
  int v4; // edx
  CatchableTypeArray *pCatchableTypeArray; // eax
  int nCatchableTypes; // ecx
  const _s_CatchableType **arrayOfCatchableTypes; // eax
  const _s_CatchableType **v8; // ecx
  const _s_HandlerType *v9; // eax
  const _s_CatchableType **v11; // [esp+Ch] [ebp-1Ch]
  const _s_HandlerType *v12; // [esp+10h] [ebp-18h]
  ThrowInfo *pThrowInfo; // [esp+14h] [ebp-14h]
  int v14; // [esp+18h] [ebp-10h]
  const _s_CatchableType **v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  int v17; // [esp+24h] [ebp-4h]

  if ( a2 == nullptr )
    abort();
  nCount = a2->nCount;
  v3 = 0;
  if ( a2->nCount > 0 )
  {
    v4 = 0;
    v17 = 0;
    pThrowInfo = a1->params.pThrowInfo;
    pCatchableTypeArray = pThrowInfo->pCatchableTypeArray;
    nCatchableTypes = pCatchableTypeArray->nCatchableTypes;
    arrayOfCatchableTypes = (const _s_CatchableType **)pCatchableTypeArray->arrayOfCatchableTypes;
    v14 = nCatchableTypes;
    v11 = arrayOfCatchableTypes;
    do
    {
      v8 = arrayOfCatchableTypes;
      v15 = arrayOfCatchableTypes;
      v16 = v14;
      if ( v14 > 0 )
      {
        v9 = (const _s_HandlerType *)((char *)a2->pTypeArray + v4);
        v12 = v9;
        while ( TypeMatchHelper<__FrameHandler3>(v9, *v8, pThrowInfo) == 0 )
        {
          v8 = v15 + 1;
          --v16;
          ++v15;
          v9 = v12;
          if ( v16 <= 0 )
            goto LABEL_10;
        }
        v3 = 1;
LABEL_10:
        v4 = v17;
      }
      arrayOfCatchableTypes = v11;
      v4 += 16;
      v17 = v4;
      --nCount;
    }
    while ( nCount != 0 );
  }
  return v3;
}
