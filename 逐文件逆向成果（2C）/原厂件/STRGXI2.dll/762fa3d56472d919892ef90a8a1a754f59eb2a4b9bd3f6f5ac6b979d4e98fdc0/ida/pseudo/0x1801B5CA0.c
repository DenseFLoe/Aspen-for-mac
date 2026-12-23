__int64 __fastcall sub_1801B5CA0(int *a1, __int64 a2, const char *a3, __int64 a4)
{
  __int64 v9; // rax
  int v10; // edi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rax
  void *v15; // r14
  int v16; // ebx
  int v17; // eax
  unsigned int v18; // r14d
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // esi
  int v22; // r8d
  int v23; // eax
  _DWORD *v24; // rdx
  char *v25; // rcx
  __int64 v26; // r8
  char v27; // al
  char *v28; // rcx
  char v29; // al
  char ArgList; // [rsp+20h] [rbp-48h]
  char ArgLista; // [rsp+20h] [rbp-48h]
  char ArgListb; // [rsp+20h] [rbp-48h]
  _DWORD *v33; // [rsp+70h] [rbp+8h] BYREF

  v33 = nullptr;
  if ( a1 == nullptr )
    return 11;
  v9 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 == 0 || a3 == nullptr || a4 == 0 )
  {
    sub_1801EBB00(v9, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
  if ( strstr(a3, asc_1804DBBD4) == nullptr
    && strstr(a3, asc_1804DBBE0) == nullptr
    && strstr(a3, asc_1804DBBE4) == nullptr
    && strstr(a3, asc_1804DBBE8) == nullptr )
  {
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( a3[v12] != 0 );
    if ( v12 != 0 && *a3 != 32 )
    {
      v13 = -1;
      do
        ++v13;
      while ( a3[v13] != 0 );
      if ( v13 <= 0x3C )
      {
        do
          ++v11;
        while ( *(_BYTE *)(a4 + v11) != 0 );
        if ( v11 > 0x9C4 )
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, 21, 2, ArgList);
          return 21;
        }
        v14 = malloc(0x9C5u);
        v15 = v14;
        if ( v14 == nullptr )
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, 14, 2, ArgList);
          return 14;
        }
        v16 = sub_1801B52C0(a1, (char *)a2, (__int64)a3, 2501, (__int64)v14);
        free(v15);
        if ( v16 == 0 )
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, 17, 2, ArgLista);
          return 17;
        }
        if ( (unsigned int)sub_1801F8E30(a3) != 0 || a1[264] == 0 )
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, 11, 2, ArgLista);
          return 11;
        }
        v17 = sub_1801F8640(v10, (__int64)&v33);
        v18 = v17;
        if ( v17 != 0 )
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, v17, 2, ArgListb);
          return v18;
        }
        v19 = sub_1801F6F00(v10);
        v20 = v10;
        v21 = v19;
        if ( v19 != 0 || (v19 = sub_1801F6D00(v10), v20 = v10, v21 = v19, v19 != 0) )
        {
          v22 = v19;
LABEL_34:
          sub_1801EBB00(v20, (int)&off_1804E4690, v22, 2, ArgListb);
          return v21;
        }
        v23 = sub_1801F7750(v10);
        v21 = v23;
        if ( v23 != 0 )
        {
          v22 = v23;
          v20 = v10;
          goto LABEL_34;
        }
        v24 = v33;
        v25 = (char *)v33;
        v26 = a2 - (_QWORD)v33;
        do
        {
          v27 = *v25++;
          v25[v26 - 1] = v27;
        }
        while ( v27 != 0 );
        v28 = (char *)v24 + 77;
        do
        {
          v29 = *v28++;
          v28[a2 - (_QWORD)v24 - 1] = v29;
        }
        while ( v29 != 0 );
        *(_DWORD *)(a2 + 100) = v24[29];
        *(_DWORD *)(a2 + 108) = v24[30];
        *(_DWORD *)(a2 + 104) = v24[28];
        *(_DWORD *)(a2 + 112) = v24[31];
        return 0;
      }
    }
  }
  sub_1801EBB00(v10, (int)&off_1804E4690, 16, 2, ArgList);
  return 16;
}
