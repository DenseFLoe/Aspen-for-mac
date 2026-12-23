__int64 __fastcall sub_18013D020(__int64 a1, const CHAR *a2, HKEY a3)
{
  char *v6; // rax
  BYTE Data[4]; // [rsp+50h] [rbp-D8h] BYREF
  DWORD dwDisposition; // [rsp+54h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-D0h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-C8h] BYREF
  char Buffer[128]; // [rsp+80h] [rbp-A8h] BYREF

  v6 = (char *)malloc(0x100u);
  *(_QWORD *)a1 = v6;
  if ( v6 == nullptr )
    return 0;
  if ( (unsigned int)sub_1800CDC00(a3, *(const CHAR **)(a1 + 24), a2, 4u, Data, v6) != 0 )
    *(_QWORD *)(a1 + 64) = (unsigned int)sub_18002DB10(*(unsigned int *)Data);
  else
    *(_QWORD *)(a1 + 64) = -1;
  if ( (unsigned int)sub_18012EAE0(Buffer, *(LPCCH *)(a1 + 8)) != 0 )
  {
    sscanf(Buffer, "%lu", Data);
    *(_QWORD *)(a1 + 56) = (unsigned int)sub_18002DB10(*(unsigned int *)Data);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = -1;
  }
  if ( *(_QWORD *)(a1 + 64) == -1 && *(_QWORD *)(a1 + 56) == -1 )
    strcpy(*(char **)a1, "Warning -- Time Tamper Detection already installed.\n");
  *(_DWORD *)Data = sub_18002DAA0(*(_DWORD *)(a1 + 48));
  if ( sub_18002D150() )
  {
    if ( (unsigned int)sub_18002D180((__int64)&SecurityAttributes) != 0 )
      return 0xFFFFFFFFLL;
    if ( RegCreateKeyExA(a3, *(LPCSTR *)(a1 + 24), 0, nullptr, 0, 0xF003Fu, &SecurityAttributes, &hKey, &dwDisposition) != 0
      && dwDisposition != 2 )
    {
      strcpy(*(char **)a1, "Error - cannot write Time Value to registry.\n");
      return 0;
    }
    if ( RegSetValueExA(hKey, a2, 0, 4u, Data, 4u) != 0 )
    {
      RegCloseKey(hKey);
      strcpy(*(char **)a1, "Error - cannot write Time Value to registry.\n");
      return 0;
    }
  }
  else if ( (unsigned int)sub_1800CDD30(a3, *(LPCSTR *)(a1 + 24), a2, 4u, 4u, Data, *(char **)a1) == 0 )
  {
    strcpy(*(char **)a1, "Error - cannot write Time Value to registry.\n");
    return 0;
  }
  *(_DWORD *)Data = sub_18002DAA0(*(_DWORD *)(a1 + 48));
  sprintf(Buffer, "%lu", *(_DWORD *)Data);
  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    if ( (unsigned int)sub_18012EBD0(Buffer, *(LPCCH *)(a1 + 8)) == 0 )
      goto LABEL_24;
  }
  else if ( (unsigned int)sub_18012ED70() == 0 )
  {
LABEL_24:
    strcpy(*(char **)a1, "Error - cannot write Time Value to file.\n");
    return 0;
  }
  return 1;
}
