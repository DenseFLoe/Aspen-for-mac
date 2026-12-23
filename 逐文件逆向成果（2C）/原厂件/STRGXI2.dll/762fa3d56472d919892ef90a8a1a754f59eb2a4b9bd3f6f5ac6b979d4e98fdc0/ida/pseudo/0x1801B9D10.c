__int64 __fastcall sub_1801B9D10(__int64 a1, int a2)
{
  int v4; // ecx
  __int64 v5; // rcx
  char v6; // al
  char *v7; // rdx
  __int64 v8; // rax
  __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  char v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+49h] [rbp-B7h]
  __int64 v16; // [rsp+51h] [rbp-AFh]
  __int16 v17; // [rsp+59h] [rbp-A7h]
  char v18; // [rsp+5Bh] [rbp-A5h]
  char Buffer[32]; // [rsp+60h] [rbp-A0h] BYREF
  char v20[208]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v21[1040]; // [rsp+150h] [rbp+50h] BYREF
  BYTE Data[1024]; // [rsp+560h] [rbp+460h] BYREF
  CHAR v23[1024]; // [rsp+960h] [rbp+860h] BYREF
  CHAR SubKey[1040]; // [rsp+D60h] [rbp+C60h] BYREF

  cbData = 1040;
  v14 = byte_180559CFA;
  Type = 1;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v10 = (unsigned __int8)byte_180559CFB;
  if ( a1 == 0 )
    return 4294967294LL;
  if ( a2 == 1 )
  {
    v4 = *(_DWORD *)a1;
    v10 = 46;
    ltoa(v4, Buffer, 10);
    v5 = 0;
    do
    {
      v6 = Buffer[v5++];
      *((_BYTE *)&cbData + v5 + 3) = v6;
    }
    while ( v6 != 0 );
    sub_180190790(*(_DWORD *)(a1 + 4), a1 + 8, v20, 200);
    sub_18018FA30(v20, (const char *)(a1 + 72), (__int64)&v14);
    sprintf(SubKey, "%s%s", (const char *)&v10, &v14);
    if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) != 0 )
      return 824;
    v7 = byte_180559CFC;
  }
  else
  {
    strcpy(v21, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
    if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, v21, 0, 1u, &hKey) != 0 )
      return 824;
    ltoa(*(_DWORD *)a1, Buffer, 10);
    v7 = Buffer;
  }
  if ( RegQueryValueExA(hKey, v7, nullptr, &Type, Data, &cbData) != 0 )
  {
    RegCloseKey(hKey);
    return 813;
  }
  else
  {
    RegCloseKey(hKey);
    memset(v23, 0, sizeof(v23));
    v8 = -1;
    while ( Data[++v8] != 0 )
      ;
    sub_1801BBA30(Data, v23, (unsigned int)(v8 + 1), (unsigned int)dword_1804DC0D4, 0);
    return sub_1801B9FB0(a1, v23);
  }
}
