__int64 __fastcall sub_180064AA0(char *a1, const char *a2, __int64 a3, __int64 a4, int a5, int a6, int *a7, _QWORD *a8)
{
  int v8; // edi
  unsigned int v9; // ebp
  __int64 v14; // r13
  const char *v15; // r13
  int v16; // r14d
  __int64 *i; // rsi
  __int64 v18; // rbx
  int v19; // eax
  int v20; // ecx
  const char *v21; // rax
  __int64 v22; // r8
  int v23; // ecx
  int v24; // edx
  bool v25; // zf
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v9 = 0xFFFFFFFF;
  v28 = 0;
  if ( a1 == nullptr || a2 == nullptr || a3 == 0 || a7 == nullptr || a8 == nullptr )
    return 4294967195LL;
  *a7 = -1;
  v14 = 6;
  if ( isdigit(*a1) != 0 )
    v14 = 2;
  v15 = &a1[v14];
  if ( strcmp(v15, a011_1) == 0 || strcmp(a2, aOil_11) == 0 )
    return 4294967195LL;
  if ( dword_1804FC628 == 0 )
    return 0xFFFFFFFFLL;
  v16 = 0;
  for ( i = qword_1804FC650; ; ++i )
  {
    if ( v16 >= dword_1804FC628 )
      return v9;
    v18 = *i;
    if ( *i != 0 )
    {
      ++v16;
      v19 = isdigit(*(char *)(v18 + 168));
      v20 = 6;
      if ( v19 != 0 )
        v20 = 2;
      v21 = v15;
      v22 = v18 + v20 + 168LL - (_QWORD)v15;
      do
      {
        v23 = (unsigned __int8)v21[v22];
        v24 = *(unsigned __int8 *)v21 - v23;
        if ( v24 != 0 )
          break;
        ++v21;
      }
      while ( v23 != 0 );
      if ( v24 == 0 && strcmp(a2, (const char *)(v18 + 11185)) == 0 )
        break;
    }
LABEL_25:
    if ( ++v8 >= 2000 )
      return v9;
  }
  if ( (unsigned int)sub_1800634A0(v8, a3, &v28) != 0 )
  {
    v9 = 0xFFFFFFFA;
    goto LABEL_25;
  }
  v9 = 1;
  v25 = a5 == 1;
  v26 = v28;
  *a7 = v8;
  if ( v25 )
  {
    v27 = *(_QWORD *)(v26 + 40);
    if ( *(_DWORD *)(v27 + 27472) != 0 )
    {
      if ( *(_DWORD *)(v27 + 27476) != a6 )
        return 4294967291LL;
      goto LABEL_34;
    }
    return 4294967292LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v26 + 40) + 27472LL) != 0 )
    return 4294967292LL;
LABEL_34:
  *a8 = v26;
  return v9;
}
