__int64 __fastcall _BuildCatchObjectHelper(__int64 a1, __int64 *a2, int *a3, __int64 a4)
{
  unsigned int v8; // edi
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rcx
  size_t v18; // rbx
  const void *v19; // rax
  __int64 v20; // rcx

  v8 = 0;
  v9 = a3[1];
  if ( v9 != 0 )
    v10 = v9 + GetImageBase();
  else
    v10 = 0;
  if ( v10 != 0 )
  {
    v11 = v9 != 0 ? a3[1] + GetImageBase() : 0LL;
    if ( *(_BYTE *)(v11 + 16) != 0 && (a3[2] != 0 || *a3 < 0) )
    {
      v12 = *a3;
      if ( *a3 >= 0 )
        a2 = (__int64 *)(*a2 + a3[2]);
      if ( (v12 & 0x80u) != 0 && (*(_BYTE *)a4 & 0x10) != 0 && qword_18054FE10 != nullptr )
      {
        v13 = qword_18054FE10();
        if ( (unsigned int)unknown_libname_1173(v13, 1) != 0 && (unsigned int)unknown_libname_1174(a2, 1) != 0 )
        {
          *a2 = v13;
          v14 = v13;
LABEL_19:
          *a2 = _AdjustPointer(v14, (int *)(a4 + 8));
          return v8;
        }
      }
      else if ( (v12 & 8) != 0 )
      {
        if ( (unsigned int)unknown_libname_1173(*(_QWORD *)(a1 + 40), 1) != 0
          && (unsigned int)unknown_libname_1174(a2, 1) != 0 )
        {
          v14 = *(_QWORD *)(a1 + 40);
          *a2 = v14;
          goto LABEL_19;
        }
      }
      else if ( (*(_BYTE *)a4 & 1) != 0 )
      {
        if ( (unsigned int)unknown_libname_1173(*(_QWORD *)(a1 + 40), 1) != 0
          && (unsigned int)unknown_libname_1174(a2, 1) != 0 )
        {
          memmove(a2, *(const void **)(a1 + 40), *(int *)(a4 + 20));
          if ( *(_DWORD *)(a4 + 20) != 8 || *a2 == 0 )
            return v8;
          v14 = *a2;
          goto LABEL_19;
        }
      }
      else
      {
        if ( *(_DWORD *)(a4 + 24) != 0 )
          v15 = *(int *)(a4 + 24) + GetThrowImageBase();
        else
          v15 = 0;
        v16 = v15 == 0;
        v17 = *(_QWORD *)(a1 + 40);
        if ( v16 )
        {
          if ( (unsigned int)unknown_libname_1173(v17, 1) != 0 && (unsigned int)unknown_libname_1174(a2, 1) != 0 )
          {
            v18 = *(int *)(a4 + 20);
            v19 = (const void *)_AdjustPointer(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
            memmove(a2, v19, v18);
            return v8;
          }
        }
        else if ( (unsigned int)unknown_libname_1173(v17, 1) != 0 && (unsigned int)unknown_libname_1174(a2, 1) != 0 )
        {
          v20 = *(_DWORD *)(a4 + 24) != 0 ? *(int *)(a4 + 24) + GetThrowImageBase() : 0LL;
          if ( (unsigned int)unknown_libname_1172(v20) != 0 )
            return (unsigned int)((*(_BYTE *)a4 & 4) != 0) + 1;
        }
      }
      _inconsistency();
    }
  }
  return 0;
}
