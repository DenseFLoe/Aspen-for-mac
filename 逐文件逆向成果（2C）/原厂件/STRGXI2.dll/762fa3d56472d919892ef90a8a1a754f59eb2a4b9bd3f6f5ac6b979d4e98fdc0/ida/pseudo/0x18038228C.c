int __cdecl _CxxExceptionFilter(void *ppExcept, void *pType, int adjectives, void *pBuildObj)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 ImageBase; // r15
  int *v11; // rsi
  int v12; // edi
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+0h] [rbp-78h] BYREF
  int v18; // [rsp+20h] [rbp-58h]
  int *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 *v21; // [rsp+38h] [rbp-40h]
  int v22[8]; // [rsp+40h] [rbp-38h] BYREF
  PVOID BaseOfImage; // [rsp+80h] [rbp+8h] BYREF

  v21 = &v17;
  if ( ppExcept == nullptr )
    return 0;
  v8 = *(_QWORD *)ppExcept;
  if ( pType != nullptr && *((_BYTE *)pType + 16) != 0
    || *(_DWORD *)v8 != -532459699 && *(_DWORD *)v8 != -532462766 && (adjectives & 0x40) != 0 )
  {
    if ( *(_DWORD *)v8 == -529697949
      && *(_DWORD *)(v8 + 24) == 4
      && (unsigned int)(*(_DWORD *)(v8 + 32) - 429065504) <= 2 )
    {
      if ( *(_QWORD *)(v8 + 48) != 0 )
        goto LABEL_14;
      if ( *(_QWORD *)(getptd(ppExcept) + 240) != 0 )
      {
        v8 = *(_QWORD *)(getptd(v9) + 240);
LABEL_14:
        ImageBase = GetImageBase();
        v20 = ImageBase;
        SetThrowImageBase(*(_QWORD *)(v8 + 56));
        BaseOfImage = RtlPcToFileHeader(pType, &BaseOfImage);
        SetImageBase((__int64)BaseOfImage);
        v22[1] = (_DWORD)pType - (_DWORD)BaseOfImage;
        v22[0] = adjectives | 0x80000000;
        v11 = (int *)(GetThrowImageBase() + 4 + *(int *)(*(_QWORD *)(v8 + 48) + 12LL));
        v19 = v11;
        v12 = *(_DWORD *)(GetThrowImageBase() + *(int *)(*(_QWORD *)(v8 + 48) + 12LL));
        v18 = v12;
        while ( v12 > 0 )
        {
          v13 = *v11 + GetThrowImageBase();
          if ( (unsigned int)_TypeMatch(v22, v13, *(_QWORD *)(v8 + 48)) != 0 )
          {
            v15 = getptd(v14);
            ++*(_DWORD *)(v15 + 256);
            if ( pBuildObj != nullptr )
              _BuildCatchObject(v8, pBuildObj, v22, v13);
            local_unwind(v21, &loc_180382462);
          }
          v18 = --v12;
          v19 = ++v11;
        }
        SetImageBase(ImageBase);
      }
    }
    return 0;
  }
  if ( *(_DWORD *)v8 == -529697949
    && *(_DWORD *)(v8 + 24) == 4
    && (unsigned int)(*(_DWORD *)(v8 + 32) - 429065504) <= 2
    && *(_QWORD *)(v8 + 48) == 0
    && *(_QWORD *)(getptd(ppExcept) + 240) == 0 )
  {
    return 0;
  }
  v16 = getptd(ppExcept);
  ++*(_DWORD *)(v16 + 256);
  return 1;
}
