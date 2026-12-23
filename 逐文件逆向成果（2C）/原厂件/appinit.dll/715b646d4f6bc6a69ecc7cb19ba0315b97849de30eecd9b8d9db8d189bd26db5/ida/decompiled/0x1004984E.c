int __cdecl sub_1004984E(int a1, int a2, _DWORD *a3)
{
  int v3; // edi
  _DWORD *i; // edi
  int v6; // esi
  __int64 v7; // rax
  BOOL v8; // eax
  __int64 v10; // [esp+8h] [ebp-8h] BYREF

  v3 = (int)*(&dword_1054F360 + a2);
  if ( v3 == 0 )
  {
    sub_100149D8(4, off_10405D3C[0], 2944, (const char *)0x13);
    return 19;
  }
  for ( i = *(_DWORD **)(v3 + 8080); ; i = (_DWORD *)i[15] )
  {
    if ( i == nullptr )
    {
      sub_100149D8(4, off_10405D3C[0], 3032, (const char *)0x13);
      return 19;
    }
    v6 = *i;
    if ( sub_1004BFEC(*i, a1) == 0 )
      break;
  }
  if ( sub_10001000(&v10) != 0 )
  {
    sub_100149D8(4, off_10405D3C[0], 2959, (const char *)3);
    return 2;
  }
  v7 = sub_10044688(a2);
  v8 = v7 == -1 || v10 < v7;
  if ( *(_QWORD *)(v6 + 56) >= v10 )
  {
    if ( *(_DWORD *)(v6 + 52) > SHIDWORD(v10) )
    {
LABEL_24:
      *(_QWORD *)(v6 + 56) = v10 - 1;
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(v6 + 52) < SHIDWORD(v10) || *(_DWORD *)(v6 + 48) <= (unsigned int)v10) && v8 )
    {
      if ( a3 != nullptr )
        *a3 = v6;
      return 0;
    }
  }
  if ( *(_QWORD *)(v6 + 48) > v10 )
    goto LABEL_24;
LABEL_25:
  if ( a3 != nullptr )
    *a3 = v6;
  return 1;
}
