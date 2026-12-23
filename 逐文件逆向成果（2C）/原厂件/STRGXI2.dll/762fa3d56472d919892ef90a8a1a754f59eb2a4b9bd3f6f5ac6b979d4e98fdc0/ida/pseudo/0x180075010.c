__int64 __fastcall sub_180075010(int a1, const char *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 i; // rsi
  __int64 v9; // r9
  unsigned int v10; // ecx

  v3 = 0;
  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  v7 = qword_18056F5A0[a1];
  if ( v7 == 0 )
    return 0;
  for ( i = *(_QWORD *)(v7 + 8080); !sub_180024DA0(i); i = sub_180024DF0(i) )
  {
    v9 = sub_180024DB0(i);
    if ( strcmp(a2, (const char *)v9) != 0 && a3 == *(_DWORD *)(v9 + 44) )
    {
      if ( a3 != 0 )
        v10 = *(_DWORD *)(v9 + 32) - *(_DWORD *)(v9 + 40);
      else
        v10 = *(_DWORD *)(v9 + 40);
      result = 0xFFFFFFFFLL;
      if ( v10 == -1 )
        return result;
      if ( v10 >= -1 - v3 )
        return 0xFFFFFFFFLL;
      v3 += v10;
    }
  }
  return v3;
}
