__int64 __fastcall sub_180188980(CHAR *a1)
{
  double v2; // xmm6_8
  CHAR *v3; // rcx
  CHAR v4; // al
  CHAR *v5; // rcx
  __int64 v7; // rdx
  char v8; // al
  char *v9; // rax
  int v10; // ecx
  int v11; // edx
  __int64 v12; // rbx
  DWORD v13; // ebx
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+44h] [rbp-C4h] BYREF
  char Buffer[16]; // [rsp+48h] [rbp-C0h] BYREF
  CHAR ValueName[256]; // [rsp+58h] [rbp-B0h] BYREF
  CHAR SubKey[256]; // [rsp+158h] [rbp+50h] BYREF
  CHAR v21[256]; // [rsp+258h] [rbp+150h] BYREF
  BYTE Data[1056]; // [rsp+358h] [rbp+250h] BYREF

  memset(Data, 0, 1041);
  memset(SubKey, 0, sizeof(SubKey));
  memset(v21, 0, sizeof(v21));
  memset(ValueName, 0, sizeof(ValueName));
  sprintf(ValueName, byte_1805509E8);
  v2 = 7.9;
  while ( 1 )
  {
    sprintf(Buffer, "%0.1f", v2);
    v3 = a1;
    do
    {
      v4 = *v3++;
      v3[SubKey - a1 - 1] = v4;
    }
    while ( v4 != 0 );
    v5 = &ValueName[255];
    while ( *++v5 != 0 )
      ;
    v7 = 0;
    do
    {
      v8 = Buffer[v7++];
      v5[v7 - 1] = v8;
    }
    while ( v8 != 0 );
    cbData = 1040;
    if ( RegOpenKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult) == 0
      && RegQueryValueExA(phkResult, ValueName, nullptr, &Type, Data, &cbData) == 0 )
    {
      break;
    }
    v9 = Buffer;
    do
    {
      v10 = (unsigned __int8)v9[a70 - Buffer];
      v11 = (unsigned __int8)*v9 - v10;
      if ( v11 != 0 )
        break;
      ++v9;
    }
    while ( v10 != 0 );
    if ( v11 == 0 )
      v2 = 6.4;
    v2 = v2 - 0.1;
    if ( v2 < 6.0 )
      return 0;
  }
  RegCloseKey(phkResult);
  v12 = -1;
  do
    ++v12;
  while ( Data[v12] != 0 );
  v13 = v12 + 1;
  sprintf(v21, "%s%s", byte_1805509B8, byte_1805509E4);
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, v21, 0, 0x20006u, &phkResult) != 0
    || RegSetValueExA(phkResult, ValueName, 0, 1u, Data, v13) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  RegCloseKey(phkResult);
  return 0;
}
