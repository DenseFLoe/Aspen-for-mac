__int64 __fastcall sub_1800AF060(__int64 a1, char *a2, int a3)
{
  size_t v3; // rdi
  char *v6; // rax
  char *v7; // r13
  __int64 v9; // r12
  int v10; // r14d
  __int64 v11; // rbx
  char v12; // al
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // ebp

  v3 = a3;
  if ( a1 == 0 || a2 == nullptr || a3 < 1 )
    return 0xFFFFFFFFLL;
  v6 = (char *)sub_180025470((unsigned int)a3);
  v7 = v6;
  if ( v6 == nullptr )
    return 0xFFFFFFFFLL;
  v9 = v3;
  memset(v6, 0, v3);
  memset(a2, 0, v3);
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = *(_BYTE *)(v11 + a1);
    ++v11;
    if ( v12 == 48 )
    {
      sub_18002F7A0(a2, asc_1804A3664, v9);
    }
    else
    {
      v13 = 2 * (*(_BYTE *)(v11 + a1) != 48);
      if ( *(_BYTE *)(v11 + a1 + 1) != 48 )
        v13 |= 1u;
      v14 = 2 * v13;
      if ( *(_BYTE *)(v11 + a1 + 2) != 48 )
        v14 |= 1u;
      v15 = 2 * v14;
      if ( *(_BYTE *)(v11 + a1 + 3) != 48 )
        v15 |= 1u;
      v16 = 2 * v15;
      if ( *(_BYTE *)(v11 + a1 + 4) != 48 )
        v16 |= 1u;
      v17 = 2 * v16;
      if ( *(_BYTE *)(v11 + a1 + 5) != 48 )
        v17 |= 1u;
      v18 = 2 * v17;
      if ( *(_BYTE *)(v11 + a1 + 6) != 48 )
        v18 |= 1u;
      v19 = 2 * v18;
      if ( *(_BYTE *)(v11 + a1 + 7) != 48 )
        v19 |= 1u;
      v11 += 8;
      strncpy(v7, a2, (int)v3 - 1);
      v7[v9 - 1] = 0;
      snprintf(a2, (int)v3 - 1, "%s%lu", v7, v19);
      LODWORD(v3) = a3;
      a2[v9 - 1] = 0;
    }
    if ( v10 < 3 )
      sub_18002F7A0(a2, asc_1804A3698, v9);
    ++v10;
  }
  while ( v10 < 4 );
  free(v7);
  return 0;
}
