__int64 __fastcall sub_1801FE540(__int64 a1, _BYTE *a2, _DWORD *a3, void *a4)
{
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // r15
  int v13; // ecx

  if ( a2 == nullptr || a4 == nullptr || a3 == nullptr )
    return 1;
  *(_QWORD *)a3 = 0;
  a3[2] = 0;
  memset(a4, 0, 0xC8u);
  if ( *(int *)(a1 + 4756) < 5 )
  {
    sub_18019E450(a4, a2, 200);
    return 0;
  }
  v8 = (int)sub_180217C70() / 4;
  v9 = -1;
  v10 = -1;
  v11 = v8;
  do
    ++v10;
  while ( a2[v10] != 0 );
  if ( (int)v10 > v8 )
  {
    sub_18019E450(a3, &a2[(int)v10 - (__int64)v8], 12);
    do
      ++v9;
    while ( *((_BYTE *)a4 + v9) != 0 );
    v13 = v9 - v11 + v10 + 1;
    if ( v13 < 200 )
    {
      snprintf((char *const)a4, v13, "%s%s", (const char *)a4, a2);
      *((_BYTE *)a4 + (int)v10 + (int)v9 - v11) = 0;
      return 0;
    }
    return 0;
  }
  sub_18019E450(a4, a0_60, 200);
  return 1;
}
