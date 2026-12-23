__int64 sub_18030C210()
{
  unsigned __int8 v1; // [rsp+30h] [rbp-38h]
  DWORD cbData; // [rsp+38h] [rbp-30h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-2Ch] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-28h] BYREF
  LPCSTR lpSubKey; // [rsp+48h] [rbp-20h]
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  lpSubKey = "SOFTWARE\\ASPENTECH\\SLM\\Configuration";
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, "SOFTWARE\\ASPENTECH\\SLM\\Configuration", 0, 0x20019u, &hKey) == 0 )
  {
    cbData = 4;
    if ( RegQueryValueExA(hKey, "No-Net", nullptr, &Type, Data, &cbData) == 0 && Type == 4 )
      return *(_DWORD *)Data != 0;
  }
  return v1;
}
