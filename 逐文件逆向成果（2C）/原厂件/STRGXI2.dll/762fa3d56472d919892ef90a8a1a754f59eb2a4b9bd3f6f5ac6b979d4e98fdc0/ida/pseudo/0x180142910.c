__int64 __fastcall sub_180142910(__int64 a1, const char *a2, __int64 a3, void *a4)
{
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r15
  int v14; // ecx

  if ( a2 == nullptr || a4 == nullptr || a3 == 0 )
    return 1;
  *(_QWORD *)a3 = 0;
  *(_DWORD *)(a3 + 8) = 0;
  memset(a4, 0, 0xC8u);
  v8 = *(_DWORD *)(a1 + 4756);
  if ( v8 < 5 )
  {
    sub_180154A30(a4, a2, 200);
    return 0;
  }
  v9 = (int)sub_1801401A0(v8) / 4;
  v10 = -1;
  v11 = -1;
  v12 = v9;
  do
    ++v11;
  while ( a2[v11] != 0 );
  if ( (int)v11 > v9 )
  {
    sub_180154A30(a3, &a2[(int)v11 - (__int64)v9], 12);
    do
      ++v10;
    while ( *((_BYTE *)a4 + v10) != 0 );
    v14 = v10 - v12 + v11 + 1;
    if ( v14 < 200 )
    {
      snprintf((char *const)a4, v14, "%s%s", (const char *)a4, a2);
      *((_BYTE *)a4 + (int)v11 + (int)v10 - v12) = 0;
      return 0;
    }
    return 0;
  }
  sub_180154A30(a4, a0_55, 200);
  return 1;
}
