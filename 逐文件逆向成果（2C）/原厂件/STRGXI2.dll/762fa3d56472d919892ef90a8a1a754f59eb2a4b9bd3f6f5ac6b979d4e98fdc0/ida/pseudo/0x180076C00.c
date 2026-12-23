__int64 __fastcall sub_180076C00(unsigned int a1, const char *a2, int a3, int *a4)
{
  _QWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 v9; // rdi
  _DWORD *v10; // rsi
  int v11; // r11d
  int v12; // r9d
  _DWORD *v13; // r10

  v6 = &qword_18056F5A0[a1];
  v7 = a3;
  if ( *v6 == 0 )
  {
    *v6 = sub_180073E80(a1);
    if ( (int)sub_180075700(a1) < 0 )
      return 4294967294LL;
  }
  v9 = *(_QWORD *)*v6 + 112 * v7;
  v10 = *(_DWORD **)(v9 + 104);
  if ( (unsigned int)sub_1800627E0(a1) == 0
    || (unsigned int)sub_18005DDD0(a1) == 0
    || *(_DWORD *)(v9 + 4) != 1
    || (v11 = *(_DWORD *)(v9 + 32), v12 = 0, v11 <= 0) )
  {
LABEL_11:
    *a4 = 0;
    return 4294967294LL;
  }
  v13 = v10;
  while ( strcmp(a2, (const char *)&v10[22 * v12 + 2]) != 0 || *v13 != 3 )
  {
    ++v12;
    v13 += 22;
    if ( v12 >= v11 )
      goto LABEL_11;
  }
  if ( v10[22 * v12 + 1] != 4 )
    return 0xFFFFFFFFLL;
  *a4 = v12;
  return 0;
}
