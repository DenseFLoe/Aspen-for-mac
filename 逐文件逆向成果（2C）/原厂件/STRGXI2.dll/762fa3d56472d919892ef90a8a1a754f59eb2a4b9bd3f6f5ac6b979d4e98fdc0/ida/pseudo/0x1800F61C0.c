__int64 __fastcall sub_1800F61C0(char *a1, int a2, __int64 a3, int a4, _BYTE *a5, int a6)
{
  __int64 v6; // rbx
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // rcx
  _DWORD *v13; // rdx
  __int64 i; // r8
  char v15; // al
  __int64 v16; // rdx
  __int64 *v17; // rcx
  unsigned __int8 v18; // r8
  char v19; // r9
  _BYTE *v20; // rdx
  __int64 j; // r10
  __int64 v22; // rax
  char v23; // al
  int v24; // edx
  __int64 v25; // rax
  int v26; // edx
  char v27; // cl
  char v28; // cl
  char v29; // al
  __int64 v30; // rcx
  __int64 v31; // rax
  char v32; // al
  char v33; // al
  int v34; // r8d
  char v35; // cl
  _DWORD v37[16]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v38; // [rsp+60h] [rbp-58h] BYREF
  int v39; // [rsp+68h] [rbp-50h]
  _QWORD v40[2]; // [rsp+70h] [rbp-48h] BYREF
  __int16 v41; // [rsp+80h] [rbp-38h]

  v6 = a4;
  if ( a1 == nullptr )
    return 805;
  if ( a3 == 0 )
    return 805;
  if ( a5 == nullptr )
    return 805;
  if ( (unsigned int)(a4 - 2) > 4 )
    return 805;
  v9 = 2 * a4;
  if ( a6 < 2 * a4 + 2 )
    return 805;
  v10 = -1;
  v11 = -1;
  do
    ++v11;
  while ( a1[v11] != 0 );
  if ( v11 != 38 )
    return 805;
  v40[0] = 0;
  v40[1] = 0;
  v41 = 0;
  v38 = 0;
  v39 = 0;
  do
    ++v10;
  while ( a1[v10] != 0 );
  sub_180082C40(a1, v10, (__int64)v40, 18);
  v12 = (char *)v40;
  v13 = v37;
  for ( i = 16; i != 0; --i )
  {
    v15 = *v12;
    ++v13;
    ++v12;
    *(v13 - 1) = v15 & 0xF;
  }
  if ( v9 <= 12 )
  {
    v16 = 0;
    v17 = &v38;
    do
    {
      v18 = *(_BYTE *)(v16 + a3);
      if ( v17 != nullptr )
      {
        *((_BYTE *)v17 + 1) = v18 & 0xF;
        *(_BYTE *)v17 = v18 >> 4;
      }
      ++v16;
      v17 = (__int64 *)((char *)v17 + 2);
    }
    while ( v16 < v6 );
  }
  if ( v9 > 0 )
  {
    v19 = 0;
    v20 = a5;
    for ( j = (unsigned int)v9; j != 0; --j )
    {
      v22 = (v20[(char *)&v38 - a5] + (unsigned __int8)v37[v19 & 0xF]) & 0xF;
      if ( a2 == 1 )
        v23 = byte_180533160[v22];
      else
        v23 = byte_180533150[v22];
      *v20++ = v23;
      ++v19;
    }
  }
  v24 = dword_1804A82B8;
  if ( dword_1804A82B8 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v24 = 0;
  }
  v25 = v24;
  v26 = v24 + 1;
  v27 = byte_180533170[v25];
  dword_1804A82B8 = v26;
  if ( (v27 & 1) == 0 )
  {
    if ( v26 >= 1024 )
    {
      if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
        sub_1800F5810((__int64)byte_180533170, 1024);
      v26 = 0;
    }
    v28 = byte_180533170[v26];
    dword_1804A82B8 = v26 + 1;
    v29 = v28;
    v30 = v9++;
    v31 = v29 & 0xF;
    if ( a2 == 1 )
      v32 = byte_180533160[v31];
    else
      v32 = byte_180533150[v31];
    a5[v30] = v32;
  }
  a5[v9] = 0;
  v33 = toupper((unsigned __int8)*a5);
  v34 = dword_1804A82B8;
  *a5 = v33;
  if ( v34 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v34 = 0;
  }
  v35 = byte_180533170[v34];
  dword_1804A82B8 = v34 + 1;
  if ( (v35 & 3) != 0 )
  {
    if ( (v35 & 3) == 3 )
      LODWORD(v6) = v6 - 1;
  }
  else
  {
    LODWORD(v6) = v6 + 1;
  }
  a5[(int)v6] = toupper((unsigned __int8)a5[(int)v6]);
  return 0;
}
