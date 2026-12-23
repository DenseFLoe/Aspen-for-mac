void __fastcall FindHandlerForForeignException(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        const _s_FuncInfo *a5,
        int a6,
        int a7,
        unsigned __int64 *a8)
{
  __int64 v12; // rax
  const _s_FuncInfo *v13; // rbp
  PVOID v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // ebx
  int v19; // r14d
  const _s_TryBlockMapEntry *v20; // rax
  unsigned int v21; // ecx
  int *p_nCatches; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 ImageBase; // rax
  unsigned int v28[18]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+8h] BYREF
  _CONTEXT *v30; // [rsp+C0h] [rbp+18h]

  v30 = a3;
  if ( a1->ExceptionCode != -2147483645 )
  {
    v12 = getptd(a1, a2, a3);
    v13 = a5;
    if ( *(_QWORD *)(v12 + 224) == 0
      || (v14 = EncodePointer(nullptr), *(PVOID *)(getptd(v16, v15, v17) + 224) == v14)
      || a1->ExceptionCode == -532459699 )
    {
      v18 = a7;
    }
    else
    {
      v18 = a7;
      if ( a1->ExceptionCode != -532462766
        && (unsigned int)CallSETranslator(&a1->ExceptionCode, (__int64)a2, (__int64)a3) != 0 )
      {
        return;
      }
    }
    if ( v13->nTryBlocks == 0 )
      _inconsistency();
    v19 = a6;
    v20 = _GetRangeOfTrysToCheck(a2, v13, v18, a6, &v29, v28, a4);
    v21 = v29;
    if ( v29 < v28[0] )
    {
      p_nCatches = &v20->nCatches;
      do
      {
        if ( v19 >= *(p_nCatches - 3) && v19 <= *(p_nCatches - 2) )
        {
          if ( *(_DWORD *)(GetImageBase() + p_nCatches[1] + 20LL * *p_nCatches - 16) != 0 )
          {
            v23 = *(int *)(GetImageBase() + p_nCatches[1] + 20LL * *p_nCatches - 16);
            v24 = v23 + GetImageBase();
          }
          else
          {
            v24 = 0;
          }
          if ( v24 == 0
            || (*(_DWORD *)(GetImageBase() + p_nCatches[1] + 20LL * *p_nCatches - 16) == 0
              ? (v26 = 0)
              : (v25 = *(int *)(GetImageBase() + p_nCatches[1] + 20LL * *p_nCatches - 16), v26 = v25 + GetImageBase()),
                *(_BYTE *)(v26 + 16) == 0) )
          {
            if ( (*(_BYTE *)(GetImageBase() + p_nCatches[1] + 20LL * *p_nCatches - 20) & 0x40) == 0 )
            {
              ImageBase = GetImageBase();
              CatchIt(
                a1,
                a2,
                v30,
                a4,
                v13,
                (const _s_HandlerType *)(p_nCatches[1] + ImageBase + 20LL * (*p_nCatches - 1)),
                nullptr,
                (const _s_TryBlockMapEntry *)(p_nCatches - 3),
                a7,
                a8,
                1u,
                0);
            }
          }
          v21 = v29;
        }
        ++v21;
        p_nCatches += 5;
        v29 = v21;
      }
      while ( v21 < v28[0] );
    }
  }
}
