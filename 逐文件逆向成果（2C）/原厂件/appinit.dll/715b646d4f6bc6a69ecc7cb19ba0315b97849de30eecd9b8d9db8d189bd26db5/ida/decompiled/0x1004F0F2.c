int __cdecl sub_1004F0F2(_DWORD *a1)
{
  LSTATUS v1; // esi
  BYTE Data[64]; // [esp+4h] [ebp-4Ch] BYREF
  DWORD Type; // [esp+44h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+48h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+4Ch] [ebp-4h] BYREF

  phkResult = nullptr;
  Type = 0;
  cbData = 0;
  memset(Data, 0, sizeof(Data));
  if ( RegOpenKeyExA(
         HKEY_LOCAL_MACHINE,
         "SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters",
         0,
         0x20119u,
         &phkResult) != 0
    || (cbData = 64,
        v1 = RegQueryValueExA(phkResult, "VirtualMachineId", nullptr, &Type, Data, &cbData),
        RegCloseKey(phkResult),
        v1 != 0) )
  {
    *a1 = 0;
    return 1;
  }
  else
  {
    *a1 = 1;
    return 0;
  }
}
