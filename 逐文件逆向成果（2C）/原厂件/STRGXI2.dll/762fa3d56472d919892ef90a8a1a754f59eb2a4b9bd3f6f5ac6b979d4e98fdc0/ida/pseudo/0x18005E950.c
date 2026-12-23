__int64 __fastcall sub_18005E950(const char *a1, int a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 *i; // rbx
  int v9; // r10d
  __int64 v10; // rax
  __int64 j; // r9
  char v12; // cl
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // [rsp+30h] [rbp-28h] BYREF
  char v29; // [rsp+34h] [rbp-24h] BYREF
  char v30; // [rsp+38h] [rbp-20h] BYREF
  char v31; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( a1 == nullptr )
    return 0;
  v3 = &qword_1804FC650[a2];
  if ( *(_DWORD *)(*v3 + 11204LL) == 0 )
    return 1;
  sscanf(a1, "%d.%d.%d.%d", &v28, &v29, &v30, &v31);
  v4 = *v3;
  v5 = *(int *)(*v3 + 11204LL);
  v6 = 0;
  if ( v5 <= 0 )
    return 0;
  v7 = v4 + 722;
  for ( i = (__int64 *)(v4 + 1128); ; ++i )
  {
    v9 = 1;
    v10 = 0;
    for ( j = 0; j < 4; ++j )
    {
      if ( v6 >= 7 )
      {
        v20 = *i;
        ++v10;
        if ( *(_BYTE *)(*i + v10 - 1) != 48 )
        {
          v21 = 2 * (*(_BYTE *)(*i + v10) != 48);
          if ( *(_BYTE *)(v20 + v10 + 1) != 48 )
            v21 |= 1u;
          v22 = 2 * v21;
          if ( *(_BYTE *)(v20 + v10 + 2) != 48 )
            v22 |= 1u;
          v23 = 2 * v22;
          if ( *(_BYTE *)(v20 + v10 + 3) != 48 )
            v23 |= 1u;
          v24 = 2 * v23;
          if ( *(_BYTE *)(v20 + v10 + 4) != 48 )
            v24 |= 1u;
          v25 = 2 * v24;
          if ( *(_BYTE *)(v20 + v10 + 5) != 48 )
            v25 |= 1u;
          v26 = 2 * v25;
          if ( *(_BYTE *)(v20 + v10 + 6) != 48 )
            v26 |= 1u;
          v27 = 2 * v26;
          if ( *(_BYTE *)(v20 + v10 + 7) != 48 )
            v27 |= 1u;
          v10 += 8;
          if ( v27 != *(&v28 + j) )
            v9 = 0;
        }
      }
      else
      {
        v12 = *(_BYTE *)(v7 + v10++);
        if ( v12 != 48 )
        {
          v13 = 2 * (*(_BYTE *)(v7 + v10) != 48);
          if ( *(_BYTE *)(v7 + v10 + 1) != 48 )
            v13 |= 1u;
          v14 = 2 * v13;
          if ( *(_BYTE *)(v7 + v10 + 2) != 48 )
            v14 |= 1u;
          v15 = 2 * v14;
          if ( *(_BYTE *)(v7 + v10 + 3) != 48 )
            v15 |= 1u;
          v16 = 2 * v15;
          if ( *(_BYTE *)(v7 + v10 + 4) != 48 )
            v16 |= 1u;
          v17 = 2 * v16;
          if ( *(_BYTE *)(v7 + v10 + 5) != 48 )
            v17 |= 1u;
          v18 = 2 * v17;
          if ( *(_BYTE *)(v7 + v10 + 6) != 48 )
            v18 |= 1u;
          v19 = 2 * v18;
          if ( *(_BYTE *)(v7 + v10 + 7) != 48 )
            v19 |= 1u;
          v10 += 8;
          if ( v19 != *(&v28 + j) )
            v9 = 0;
        }
      }
    }
    if ( v9 == 1 )
      break;
    ++v6;
    v7 += 65;
    if ( v6 >= v5 )
      return 0;
  }
  return 1;
}
