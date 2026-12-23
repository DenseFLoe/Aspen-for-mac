__int64 __fastcall sub_1801B7180(__int64 a1)
{
  signed int v3; // ebx
  _QWORD *v4; // rdi
  void *v5; // rax
  unsigned int v6; // esi
  __int64 v7; // rsi
  __int64 v9; // rcx
  char v10; // al
  __int64 *v11; // rdi
  __int64 v12; // rdx
  char *v13; // rcx
  char v14; // al
  int v15; // edi
  int v16; // ebx
  void **v17; // rdi
  char *v18; // rcx
  char v19; // al
  char *v20; // rcx
  char v21; // al
  __int64 v22; // rax
  __int16 v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v24; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-B8h] BYREF
  __time64_t Time; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v30; // [rsp+5Ch] [rbp-A4h]
  char v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v32[24]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v33[2]; // [rsp+80h] [rbp-80h]
  char v34[256]; // [rsp+90h] [rbp-70h] BYREF
  char Destination[256]; // [rsp+190h] [rbp+90h] BYREF
  BYTE Data; // [rsp+290h] [rbp+190h] BYREF
  char Source[255]; // [rsp+291h] [rbp+191h] BYREF
  CHAR SubKey[256]; // [rsp+390h] [rbp+290h] BYREF
  char Buffer[1040]; // [rsp+490h] [rbp+390h] BYREF
  char v40[1040]; // [rsp+8A0h] [rbp+7A0h] BYREF

  Type = 1;
  v30 = 0;
  cbData = 256;
  v24 = 0;
  strcpy(v32, "Rainbow.SentinelLM");
  v23[0] = 92;
  strcpy(v31, "CLSID");
  v33[0] = 0x37737270737973LL;
  v29 = 1819042862;
  if ( a1 == 0 )
    return 898;
  if ( dword_180559D00 != 0 )
  {
    v3 = Type;
  }
  else
  {
    dword_180559D00 = 1;
    v3 = 0;
    v4 = &unk_180559D08;
    do
    {
      v5 = sub_18019E280(0x410u);
      *v4 = v5;
      if ( v5 == nullptr )
      {
        v6 = 0xFFFFFFFF;
        goto LABEL_24;
      }
      memset(v5, 0, 0x410u);
      ++v3;
      ++v4;
    }
    while ( v3 < 2 );
    dword_180559D34 = 0;
    dword_180559D38 = 0;
    sprintf(SubKey, "%s%s%s", v32, (const char *)v23, v31);
    if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) != 0 )
    {
      v6 = 824;
      goto LABEL_24;
    }
    if ( RegQueryValueExA(hKey, &byte_180559CF8, nullptr, &Type, &Data, &cbData) != 0 )
      RegCloseKey(hKey);
    RegCloseKey(hKey);
    memset(Destination, 0, sizeof(Destination));
    v7 = -1;
    while ( Source[v7++] != 0 )
      ;
    strncpy(Destination, Source, v7 - 2);
    v9 = 0;
    do
    {
      v10 = *((_BYTE *)v33 + v9++);
      *((_BYTE *)&v33[1] + v9 + 7) = v10;
    }
    while ( v10 != 0 );
    sub_18018FA30(Destination, (const char *)&v24, (__int64)v34);
    memset(v40, 0, sizeof(v40));
    sub_18014A290((__int64)v40, 0x410u);
    v11 = (__int64 *)&unk_180559D08;
    do
    {
      sprintf(Buffer, "%s%s%s%s", v40, asc_1804DBBF8, v34, (const char *)&v29);
      v12 = *v11;
      v13 = Buffer;
      do
      {
        v14 = *v13;
        ++v12;
        ++v13;
        *(_BYTE *)(v12 - 1) = v14;
      }
      while ( v14 != 0 );
      ++v11;
    }
    while ( (__int64)v11 < (__int64)&qword_180559D18 );
  }
  sprintf(Buffer, "%d%s%s", 0, aDummy_41, a00_13);
  v15 = sub_180194CF0(Buffer, 0);
  if ( j__time64_1(&Time) >= 0 )
  {
    v18 = aDummy_42;
    do
    {
      v19 = *v18++;
      v18[a1 - (_QWORD)aDummy_42 + 7] = v19;
    }
    while ( v19 != 0 );
    v20 = a00_14;
    do
    {
      v21 = *v20++;
      v20[a1 - (_QWORD)a00_14 + 71] = v21;
    }
    while ( v21 != 0 );
    v22 = (unsigned int)Time;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)a1 = v15;
    *(_QWORD *)(a1 + 136) = v22;
    *(_QWORD *)(a1 + 144) = v22;
    *(_QWORD *)(a1 + 1196) = 0;
    *(_QWORD *)(a1 + 1204) = 0;
    *(_DWORD *)(a1 + 1212) = 1;
    *(_DWORD *)(a1 + 152) = 0;
    return 0;
  }
  else
  {
    v6 = 0xFFFFFFFE;
LABEL_24:
    v16 = v3 - 1;
    if ( v16 > 0 )
    {
      v17 = (void **)((char *)&unk_180559D08 + 8 * v16);
      do
      {
        if ( *v17 != nullptr )
        {
          free(*v17);
          *v17 = nullptr;
        }
        --v16;
        --v17;
      }
      while ( v16 > 0 );
    }
    return v6;
  }
}
