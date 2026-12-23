int __cdecl sub_100BCDB1(int a1)
{
  void *v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v6; // eax
  const CHAR *v7; // [esp-14h] [ebp-A8h]
  char v8[4]; // [esp+10h] [ebp-84h] BYREF
  char Buffer[128]; // [esp+14h] [ebp-80h] BYREF

  *(_DWORD *)v8 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v1 = sub_10014645(0x410u);
  v7 = *(const CHAR **)(a1 + 4);
  *(_DWORD *)a1 = v1;
  if ( sub_100B1636((int)Buffer, v7) != 0 )
  {
    sub_1021FEA0(Buffer, (int)"%lu", (char)v8);
    v2 = sub_100181DC(*(unsigned int *)v8);
    *(_DWORD *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 40) = v2;
  }
  else
  {
    *(_DWORD *)(a1 + 40) = -1;
    *(_DWORD *)(a1 + 44) = -1;
  }
  if ( sub_100B1636((int)Buffer, *(LPCCH *)(a1 + 8)) != 0 )
  {
    sub_1021FEA0(Buffer, (int)"%lu", (char)v8);
    v3 = sub_100181DC(*(unsigned int *)v8);
    *(_DWORD *)(a1 + 60) = 0;
    *(_DWORD *)(a1 + 56) = v3;
  }
  else
  {
    *(_DWORD *)(a1 + 56) = -1;
    *(_DWORD *)(a1 + 60) = -1;
  }
  if ( (*(_DWORD *)(a1 + 60) & *(_DWORD *)(a1 + 56)) == -1 && (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 40)) == -1 )
    strncpy(*(char **)a1, "Warning -- Time Tamper Detection already installed.\n", 0x40Fu);
  *(_DWORD *)v8 = sub_10018189(*(_DWORD *)(a1 + 32));
  sprintf_s(Buffer, 0x7Fu, "%lu", *(_DWORD *)v8);
  if ( *(_DWORD *)(a1 + 16) != 0 )
    v4 = sub_100B16E8(Buffer, *(LPCSTR *)(a1 + 4));
  else
    v4 = sub_101F47F0();
  if ( v4 != 0 )
  {
    v6 = *(_DWORD *)(a1 + 16) != 0 ? sub_100B16E8(Buffer, *(LPCSTR *)(a1 + 8)) : sub_101F47F0();
    if ( v6 != 0 )
      return 1;
  }
  strncpy(*(char **)a1, "Error - cannot write Time Value to file.\n", 0x40Fu);
  return 0;
}
