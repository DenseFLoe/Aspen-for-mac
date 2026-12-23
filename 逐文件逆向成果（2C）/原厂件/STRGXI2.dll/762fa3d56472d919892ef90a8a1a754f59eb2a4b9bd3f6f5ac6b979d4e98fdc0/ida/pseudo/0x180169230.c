__int64 __fastcall sub_180169230(void *a1, int a2)
{
  size_t v3; // rsi
  unsigned int v4; // ebx
  DWORD v5; // edi
  DWORD cbData; // [rsp+40h] [rbp-488h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-484h] BYREF
  DWORD Type; // [rsp+48h] [rbp-480h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-478h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-470h] BYREF
  HKEY v12; // [rsp+60h] [rbp-468h] BYREF
  BYTE Data[1040]; // [rsp+70h] [rbp-458h] BYREF
  _BYTE Src[16]; // [rsp+480h] [rbp-48h] BYREF
  CHAR Name[16]; // [rsp+490h] [rbp-38h] BYREF

  v3 = a2;
  dword_18054441C = 1;
  v4 = sub_180171280(Data, 0);
  if ( v4 != 0 )
    return v4;
  while ( (unsigned int)sub_180171350(Data) != 0 )
  {
    v5 = dword_18054441C++;
    cchName = 16;
    v4 = RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareMicros_1, 0, 0x20019u, &hKey);
    if ( v4 != 0 )
      goto LABEL_11;
    v4 = RegEnumKeyExA(hKey, v5, Name, &cchName, nullptr, nullptr, nullptr, nullptr);
    RegCloseKey(hKey);
    if ( v4 != 0 )
      return v4;
    v4 = RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareMicros_2, 0, 0x20019u, &phkResult);
    if ( v4 == 0 )
    {
      if ( RegOpenKeyExA(phkResult, Name, 0, 0x20019u, &v12) == 0 )
      {
        cbData = 1040;
        if ( RegQueryValueExA(v12, aServicename_0, nullptr, &Type, Data, &cbData) != 0 || Type != 1 )
        {
          v4 = 0xFFFFFFFF;
          goto LABEL_11;
        }
        RegCloseKey(v12);
      }
      RegCloseKey(phkResult);
      v4 = 0;
    }
LABEL_11:
    if ( v4 != 0 )
      return v4;
  }
  if ( (int)v3 > 0 )
    memmove(a1, Src, v3);
  return 0;
}
