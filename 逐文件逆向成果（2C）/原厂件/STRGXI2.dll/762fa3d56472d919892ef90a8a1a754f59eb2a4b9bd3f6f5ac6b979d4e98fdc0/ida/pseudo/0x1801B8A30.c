__int64 __fastcall sub_1801B8A30(__int64 a1)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  char v5; // al
  char *v6; // rcx
  __int64 v7; // rbx
  char v8; // al
  __int16 v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v10[4]; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+44h] [rbp-BCh] BYREF
  char v14[8]; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v16; // [rsp+54h] [rbp-ACh]
  char v17[24]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-90h]
  BYTE Data; // [rsp+80h] [rbp-80h] BYREF
  char Source[255]; // [rsp+81h] [rbp-7Fh] BYREF
  char Destination[256]; // [rsp+180h] [rbp+80h] BYREF
  CHAR SubKey[256]; // [rsp+280h] [rbp+180h] BYREF
  char Buffer[1040]; // [rsp+380h] [rbp+280h] BYREF
  char v24[1040]; // [rsp+790h] [rbp+690h] BYREF
  char v25[1040]; // [rsp+BA0h] [rbp+AA0h] BYREF

  Type = 1;
  v16 = 0;
  cbData = 1040;
  *(_WORD *)v10 = 0;
  strcpy(v17, "Rainbow.SentinelLM");
  v9[0] = 92;
  strcpy(v14, "CLSID");
  v18[0] = 0x3774737270736CLL;
  v15 = 1819042862;
  if ( a1 == 0 )
    return 898;
  sprintf(SubKey, "%s%s%s", v17, (const char *)v9, v14);
  if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) != 0 )
    return 824;
  if ( RegQueryValueExA(hKey, &byte_180559CF9, nullptr, &Type, &Data, &cbData) != 0 )
  {
    RegCloseKey(hKey);
    return 813;
  }
  else
  {
    RegCloseKey(hKey);
    memset(Destination, 0, sizeof(Destination));
    v3 = -1;
    do
      ++v3;
    while ( Source[v3 - 1] != 0 );
    strncpy(Destination, Source, v3 - 2);
    v4 = 0;
    do
    {
      v5 = *((_BYTE *)v18 + v4++);
      Buffer[v4 + 1039] = v5;
    }
    while ( v5 != 0 );
    sub_18018FA30(Destination, v10, (__int64)v24);
    sub_18014A290((__int64)v25, 0x410u);
    sprintf(Buffer, "%s%s%s%s", v25, asc_1804DBF14, v24, (const char *)&v15);
    v6 = Buffer;
    v7 = a1 - (_QWORD)Buffer;
    do
    {
      v8 = *v6++;
      v6[v7 + 155] = v8;
    }
    while ( v8 != 0 );
    return 0;
  }
}
