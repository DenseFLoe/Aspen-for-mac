__int64 __fastcall sub_180090160(int *a1, __int64 a2, const char *a3, __int64 a4)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rax
  void *v15; // r14
  int v16; // ebx
  int v17; // eax
  unsigned int v18; // r14d
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // esi
  int v22; // eax
  _DWORD *v23; // rdx
  char *v24; // rcx
  __int64 v25; // r8
  char v26; // al
  char *v27; // rcx
  char v28; // al
  _DWORD *v29; // [rsp+70h] [rbp+8h] BYREF

  v29 = nullptr;
  if ( a1 == nullptr )
    return 11;
  v9 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 == 0 || a3 == nullptr || a4 == 0 )
  {
    sub_180081F10(v9, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  if ( strstr(a3, asc_1804A1678) == nullptr
    && strstr(a3, asc_1804A167C) == nullptr
    && strstr(a3, asc_1804A1680) == nullptr
    && strstr(a3, asc_1804A1684) == nullptr )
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
          sub_180081F10(v10, (__int64)&off_1804ABC30, 21, 2);
          return 21;
        }
        v14 = malloc(0x9C5u);
        v15 = v14;
        if ( v14 == nullptr )
        {
          sub_180081F10(v10, (__int64)&off_1804ABC30, 14, 2);
          return 14;
        }
        v16 = sub_18008F780(a1, (char *)a2, (__int64)a3, 2501, (__int64)v14);
        free(v15);
        if ( v16 == 0 )
        {
          sub_180081F10(v10, (__int64)&off_1804ABC30, 17, 2);
          return 17;
        }
        if ( (unsigned int)sub_180106B50(a3) != 0 || a1[264] == 0 )
        {
          sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
          return 11;
        }
        v17 = sub_180106360(v10, (__int64)&v29);
        v18 = v17;
        if ( v17 != 0 )
        {
          sub_180081F10(v10, (__int64)&off_1804ABC30, v17, 2);
          return v18;
        }
        v19 = sub_180104C20(v10);
        v20 = v10;
        v21 = v19;
        if ( v19 != 0 || (v19 = sub_180104A20(v10), v20 = v10, v21 = v19, v19 != 0) )
        {
          sub_180081F10(v20, (__int64)&off_1804ABC30, v19, 2);
          return v21;
        }
        v22 = sub_180105470(v10);
        v21 = v22;
        if ( v22 != 0 )
        {
          sub_180081F10(v10, (__int64)&off_1804ABC30, v22, 2);
          return v21;
        }
        v23 = v29;
        v24 = (char *)v29;
        v25 = a2 - (_QWORD)v29;
        do
        {
          v26 = *v24++;
          v24[v25 - 1] = v26;
        }
        while ( v26 != 0 );
        v27 = (char *)(v23 + 18);
        do
        {
          v28 = *v27++;
          v27[a2 - (_QWORD)v23 - 1] = v28;
        }
        while ( v28 != 0 );
        *(_DWORD *)(a2 + 96) = v23[27];
        *(_DWORD *)(a2 + 104) = v23[28];
        *(_DWORD *)(a2 + 100) = v23[26];
        *(_DWORD *)(a2 + 108) = v23[29];
        return 0;
      }
    }
  }
  sub_180081F10(v10, (__int64)&off_1804ABC30, 16, 2);
  return 16;
}
