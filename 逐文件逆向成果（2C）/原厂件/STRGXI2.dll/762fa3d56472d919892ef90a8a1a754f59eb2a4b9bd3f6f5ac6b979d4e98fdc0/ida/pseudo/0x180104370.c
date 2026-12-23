__int64 __fastcall sub_180104370(char *a1, char *a2, __int64 a3, int a4)
{
  int v7; // esi
  size_t v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rax
  wchar_t *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char v19[4]; // [rsp+20h] [rbp-1048h] BYREF
  wchar_t v20[6]; // [rsp+24h] [rbp-1044h] BYREF
  wchar_t v21[1024]; // [rsp+30h] [rbp-1038h] BYREF
  wchar_t v22[1024]; // [rsp+830h] [rbp-838h] BYREF

  v19[0] = 47;
  v7 = 0;
  sub_180027150(v20, 1u, v19, 1u);
  if ( a1 == nullptr || a2 == nullptr || (unsigned int)sub_180103A20(a1) != 0 )
    return 4294967294LL;
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( a1[v10] != 0 );
  sub_180027150(v22, 0x400u, a1, v10 + 1);
  v11 = sub_1800273F0((__int64)v22);
  sub_180027380(v21, 1024, v22, v11 + 1);
  v12 = &v21[sub_1800273F0((__int64)v21)];
  if ( v12 > v21 )
  {
    v13 = 0;
    do
    {
      if ( v12[v13] == v20[0] )
        ++v7;
      if ( v7 == a4 )
        return 0;
      --v12;
      ++v13;
    }
    while ( v12 > v21 );
  }
  if ( v21[0] != v20[0] && v7 + 1 == a4 )
  {
    v21[0] = 0;
    v14 = sub_1800273F0((__int64)v21);
    sub_180027170(a2, 0x400u, v21, v14 + 1);
    v15 = sub_1800273F0((__int64)v22);
    while ( a1[++v9] != 0 )
      ;
    sub_180027170(a1, v9 + 1, v22, v15 + 1);
    return 0;
  }
  v21[0] = 0;
  v17 = sub_1800273F0((__int64)v21);
  sub_180027170(a2, 0x400u, v21, v17 + 1);
  v18 = sub_1800273F0((__int64)v22);
  do
    ++v9;
  while ( a1[v9] != 0 );
  sub_180027170(a1, v9, v22, v18 + 1);
  return 4294967294LL;
}
