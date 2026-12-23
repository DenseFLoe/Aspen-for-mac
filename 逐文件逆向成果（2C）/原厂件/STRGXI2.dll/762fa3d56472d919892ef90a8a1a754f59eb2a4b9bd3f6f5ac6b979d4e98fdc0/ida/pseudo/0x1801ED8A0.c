__int64 __fastcall sub_1801ED8A0(HKEY a1, const CHAR *a2, const CHAR *a3, DWORD a4, BYTE *lpData, char *Buffer)
{
  LSTATUS v8; // eax
  const char *v9; // rax
  LSTATUS v11; // eax
  const char *v12; // rax
  HKEY phkResult; // [rsp+30h] [rbp-148h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-140h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-13Ch] BYREF
  _BYTE v16[256]; // [rsp+40h] [rbp-138h] BYREF

  cbData = a4;
  v8 = RegOpenKeyA(a1, a2, &phkResult);
  if ( v8 != 0 )
  {
    SetLastError(v8);
    v9 = (const char *)sub_1801F1050(v16, 256);
    sprintf(Buffer, "Could not open registry key %s. %s", a2, v9);
    return 0;
  }
  else
  {
    v11 = RegQueryValueExA(phkResult, a3, nullptr, &Type, lpData, &cbData);
    if ( v11 != 0 )
    {
      SetLastError(v11);
      v12 = (const char *)sub_1801F1050(v16, 256);
      sprintf(Buffer, "Could not read registry value %s. %s", a3, v12);
      RegCloseKey(phkResult);
      return 0;
    }
    else
    {
      RegCloseKey(phkResult);
      strcpy(Buffer, "Operation complete.");
      return 1;
    }
  }
}
