__int64 __fastcall sub_1801BA110(__int64 a1)
{
  int v2; // ecx
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rax
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  char Buffer[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v10; // [rsp+80h] [rbp-80h]
  __int64 v11; // [rsp+88h] [rbp-78h]
  char v12; // [rsp+90h] [rbp-70h]
  char v13[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-60h]
  __int64 v15; // [rsp+A8h] [rbp-58h]
  char v16; // [rsp+B0h] [rbp-50h]
  CHAR ValueName[24]; // [rsp+B8h] [rbp-48h] BYREF
  CHAR SubKey[1040]; // [rsp+D0h] [rbp-30h] BYREF
  BYTE Data[1024]; // [rsp+4E0h] [rbp+3E0h] BYREF
  char v20[1024]; // [rsp+8E0h] [rbp+7E0h] BYREF

  if ( a1 == 0 )
    return 898;
  v2 = *(_DWORD *)a1;
  strcpy(SubKey, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
  ltoa(v2, ValueName, 10);
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 2u, &hKey) != 0 )
    return 824;
  v4 = *(_QWORD *)(a1 + 136);
  *(_QWORD *)Buffer = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  sprintf(Buffer, "%I64d", v4);
  sprintf(v13, "%I64d", *(_QWORD *)(a1 + 144));
  sprintf(
    v20,
    "%s%s%d%s%d%s%d%s%d%s%s%s",
    Buffer,
    asc_1804DC188,
    *(_DWORD *)(a1 + 152),
    asc_1804DC184,
    *(_DWORD *)(a1 + 1212),
    asc_1804DC134,
    *(_DWORD *)(a1 + 1200),
    asc_1804DC130,
    *(_DWORD *)(a1 + 1196),
    asc_1804DC12C,
    v13,
    asc_1804DC128);
  memset(Data, 0, sizeof(Data));
  v5 = -1;
  v6 = -1;
  while ( v20[++v6] != 0 )
    ;
  sub_1801BB9A0(v20, Data, (unsigned int)(v6 + 1), (unsigned int)dword_1804DC0D4, 0);
  do
    ++v5;
  while ( Data[v5] != 0 );
  if ( RegSetValueExA(hKey, ValueName, 0, 1u, Data, v5 + 1) != 0 )
  {
    RegCloseKey(hKey);
    return 898;
  }
  RegCloseKey(hKey);
  return 0;
}
