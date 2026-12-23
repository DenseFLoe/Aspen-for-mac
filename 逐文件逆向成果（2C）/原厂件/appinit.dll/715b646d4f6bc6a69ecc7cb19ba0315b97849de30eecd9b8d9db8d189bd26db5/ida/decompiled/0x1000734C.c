int __cdecl sub_1000734C(char a1)
{
  int v1; // esi
  __int64 v3; // rax
  __int64 v4; // rax
  CHAR Data[32]; // [esp+Ch] [ebp-38h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [esp+2Ch] [ebp-18h] BYREF
  DWORD dwDisposition; // [esp+38h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+3Ch] [ebp-8h] BYREF
  LONG cbData; // [esp+40h] [ebp-4h] BYREF

  if ( sub_10015555() != 1 )
  {
    cbData = 30;
    if ( RegQueryValueA(HKEY_LOCAL_MACHINE, "SOFTWARE\\Ntpad\\HELPMENU\\xtras", Data, &cbData) != 0 )
    {
      v4 = j_unknown_libname_169(0);
      sub_1020DAB0(Data, "%I64d", v4);
      cbData = strlen(Data);
      if ( RegSetValueA(HKEY_LOCAL_MACHINE, "SOFTWARE\\Ntpad\\HELPMENU\\xtras", 1u, Data, cbData) != 0 )
        return 105;
    }
LABEL_7:
    sub_1021FEA0(Data, (int)"%I64d", a1);
    return 0;
  }
  if ( sub_100158A5(&SecurityAttributes) != 0 )
    return 104;
  v1 = 0;
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, "SOFTWARE\\Ntpad\\HELPMENU", 0, 0xF003Fu, &phkResult) == 0 )
  {
    RegSetKeySecurity(phkResult, 4u, SecurityAttributes.lpSecurityDescriptor);
    RegCloseKey(phkResult);
  }
  cbData = 30;
  if ( RegQueryValueA(HKEY_LOCAL_MACHINE, "SOFTWARE\\Ntpad\\HELPMENU\\xtras", Data, &cbData) == 0 )
    goto LABEL_7;
  if ( RegCreateKeyExA(
         HKEY_LOCAL_MACHINE,
         "SOFTWARE\\Ntpad\\HELPMENU\\xtras",
         0,
         nullptr,
         0,
         0xF003Fu,
         &SecurityAttributes,
         &phkResult,
         &dwDisposition) != 0 )
    return -939519993;
  v3 = j_unknown_libname_169(0);
  sub_1020DAB0(Data, "%I64d", v3);
  cbData = strlen(Data);
  if ( RegSetValueA(HKEY_LOCAL_MACHINE, "SOFTWARE\\Ntpad\\HELPMENU\\xtras", 1u, Data, cbData) != 0 )
    v1 = -939519993;
  else
    sub_1021FEA0(Data, (int)"%ld", a1);
  RegCloseKey(phkResult);
  return v1;
}
