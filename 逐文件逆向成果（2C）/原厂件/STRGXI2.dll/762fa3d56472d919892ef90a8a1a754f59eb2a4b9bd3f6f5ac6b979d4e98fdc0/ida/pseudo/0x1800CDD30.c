__int64 __fastcall sub_1800CDD30(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        DWORD dwType,
        DWORD cbData,
        BYTE *lpData,
        char *Buffer)
{
  REGSAM v12; // r9d
  LSTATUS v13; // eax
  const char *v14; // rax
  LSTATUS Value; // eax
  const char *v16; // rax
  LSTATUS v17; // eax
  const char *v18; // rax
  HKEY v19; // rcx
  HKEY hKeya; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v21[24]; // [rsp+38h] [rbp-160h] BYREF
  _BYTE v22[256]; // [rsp+50h] [rbp-148h] BYREF

  if ( sub_18002D150() )
  {
    if ( (unsigned int)sub_18002D180((__int64)v21) != 0 )
      return 0xFFFFFFFFLL;
    v12 = 3;
  }
  else
  {
    v12 = 2;
  }
  v13 = RegOpenKeyExA(hKey, lpSubKey, 0, v12, &hKeya);
  if ( v13 != 0 )
  {
    SetLastError(v13);
    v14 = sub_180081B00(v22, 256);
    sprintf(Buffer, "could not create registry key %s. %s", lpSubKey, v14);
    return 0;
  }
  else
  {
    Value = RegQueryValueExA(hKeya, lpValueName, nullptr, nullptr, nullptr, nullptr);
    if ( Value != 0 )
    {
      SetLastError(Value);
      v16 = sub_180081B00(v22, 256);
      sprintf(Buffer, "could not set value %s. %s", lpValueName, v16);
      return 0;
    }
    else
    {
      v17 = RegSetValueExA(hKeya, lpValueName, 0, dwType, lpData, cbData);
      if ( v17 != 0 )
      {
        SetLastError(v17);
        v18 = sub_180081B00(v22, 256);
        sprintf(Buffer, "could not set value %s. %s", lpValueName, v18);
        return 0;
      }
      else
      {
        v19 = hKeya;
        strcpy(Buffer, "Operation complete.");
        RegCloseKey(v19);
        return 1;
      }
    }
  }
}
