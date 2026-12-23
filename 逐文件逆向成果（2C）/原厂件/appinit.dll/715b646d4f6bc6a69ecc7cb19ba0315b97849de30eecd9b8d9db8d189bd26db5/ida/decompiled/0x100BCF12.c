int __cdecl sub_100BCF12(int a1, LPCSTR lpValueName, HKEY hKey)
{
  int result; // eax
  int v4; // eax
  BYTE Data[4]; // [esp+4h] [ebp-98h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-94h] BYREF
  DWORD dwDisposition; // [esp+Ch] [ebp-90h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [esp+10h] [ebp-8Ch] BYREF
  char Buffer[128]; // [esp+1Ch] [ebp-80h] BYREF

  result = (int)malloc(0x100u);
  *(_DWORD *)a1 = result;
  if ( result != 0 )
  {
    if ( sub_10086646(hKey, *(LPCSTR *)(a1 + 12), lpValueName, (HKEY)4, Data, (char *)result) != 0 )
    {
      *(_DWORD *)(a1 + 48) = sub_100181DC(*(unsigned int *)Data);
      *(_DWORD *)(a1 + 52) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 48) = -1;
      *(_DWORD *)(a1 + 52) = -1;
    }
    if ( sub_100B1636((int)Buffer, *(LPCCH *)(a1 + 4)) != 0 )
    {
      sub_1021FEA0(Buffer, (int)"%lu", (char)Data);
      *(_DWORD *)(a1 + 40) = sub_100181DC(*(unsigned int *)Data);
      *(_DWORD *)(a1 + 44) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 40) = -1;
      *(_DWORD *)(a1 + 44) = -1;
    }
    if ( (*(_DWORD *)(a1 + 52) & *(_DWORD *)(a1 + 48)) == -1 && (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 40)) == -1 )
      strcpy(*(char **)a1, "Warning -- Time Tamper Detection already installed.\n");
    *(_DWORD *)Data = sub_10018189(*(_DWORD *)(a1 + 32));
    if ( sub_10015555() )
    {
      if ( sub_100158A5(&SecurityAttributes) != 0 )
        return -1;
      if ( RegCreateKeyExA(
             hKey,
             *(LPCSTR *)(a1 + 12),
             0,
             nullptr,
             0,
             0xF003Fu,
             &SecurityAttributes,
             &phkResult,
             &dwDisposition) != 0
        && dwDisposition != 2 )
      {
        goto LABEL_19;
      }
      if ( RegSetValueExA(phkResult, lpValueName, 0, 4u, Data, 4u) != 0 )
      {
        RegCloseKey(phkResult);
LABEL_19:
        strcpy(*(char **)a1, "Error - cannot write Time Value to registry.\n");
        return 0;
      }
    }
    else if ( sub_1008655E(hKey, *(LPCSTR *)(a1 + 12), lpValueName, 4u, 4u, Data, *(char **)a1) == 0 )
    {
      goto LABEL_19;
    }
    *(_DWORD *)Data = sub_10018189(*(_DWORD *)(a1 + 32));
    sub_1020DAB0(Buffer, "%lu", *(_DWORD *)Data);
    if ( *(_DWORD *)(a1 + 16) != 0 )
      v4 = sub_100B16E8(Buffer, *(LPCSTR *)(a1 + 4));
    else
      v4 = sub_101F47F0();
    if ( v4 == 0 )
    {
      strcpy(*(char **)a1, "Error - cannot write Time Value to file.\n");
      return 0;
    }
    return 1;
  }
  return result;
}
