int sub_1005DD86()
{
  wchar_t *v0; // esi
  int v1; // edi
  int v2; // ebx
  wchar_t *v3; // esi
  BYTE Data[4]; // [esp+10h] [ebp-17Ch] BYREF
  HKEY phkResult; // [esp+14h] [ebp-178h] BYREF
  int v7; // [esp+18h] [ebp-174h] BYREF
  DWORD dwDisposition; // [esp+1Ch] [ebp-170h] BYREF
  DWORD Type; // [esp+20h] [ebp-16Ch] BYREF
  DWORD cbData; // [esp+24h] [ebp-168h] BYREF
  char Buffer[100]; // [esp+28h] [ebp-164h] BYREF
  CHAR ValueName[256]; // [esp+8Ch] [ebp-100h] BYREF

  v7 = 0;
  Type = 0;
  cbData = 4;
  dwDisposition = 0;
  *(_DWORD *)Data = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v0 = sub_10019E86("slmlog.lib", "r");
  if ( v0 != nullptr )
  {
    fwprintf((FILE *const)v0, "%d", &v7);
    fclose((FILE *)v0);
  }
  else
  {
    sub_100149D8(4, off_10406130[0], 265, (const char *)0x53);
  }
  memset(ValueName, 0, sizeof(ValueName));
  sub_1020DAB0(ValueName, "%s", "seqNumber");
  RegCreateKeyExA(
    HKEY_LOCAL_MACHINE,
    "SOFTWARE\\Rainbow Technologies\\SentinelLM\\lfe",
    0,
    nullptr,
    0,
    0xF003Fu,
    nullptr,
    &phkResult,
    &dwDisposition);
  if ( RegQueryValueExA(phkResult, ValueName, nullptr, &Type, Data, &cbData) != 0 )
    RegSetValueExA(phkResult, ValueName, 0, 4u, Data, 4u);
  v1 = *(_DWORD *)Data;
  v2 = ++*(_DWORD *)Data;
  RegSetValueExA(phkResult, ValueName, 0, 4u, Data, 4u);
  RegCloseKey(phkResult);
  v3 = sub_10019E86("slmlog.lib", "w+");
  if ( v1 == v7 )
  {
    if ( v3 != nullptr )
    {
      sprintf_s(Buffer, 0x63u, "%d\r\n", v7 + 1);
      goto LABEL_11;
    }
  }
  else if ( v3 != nullptr )
  {
    sprintf_s(Buffer, 0x63u, "%d\r\n", v2);
LABEL_11:
    sub_102B4D34(v3, "%s", Buffer);
    fclose((FILE *)v3);
  }
  SetFileAttributesA("slmlog.lib", 2u);
  return v1;
}
