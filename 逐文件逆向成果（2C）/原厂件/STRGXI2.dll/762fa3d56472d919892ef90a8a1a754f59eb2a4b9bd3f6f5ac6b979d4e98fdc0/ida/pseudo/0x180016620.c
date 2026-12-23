DWORD __fastcall sub_180016620(__int64 a1)
{
  DWORD result; // eax
  DWORD v3[4]; // [rsp+30h] [rbp-1028h] BYREF
  int v4; // [rsp+40h] [rbp-1018h] BYREF
  char v5; // [rsp+44h] [rbp-1014h]
  char v6; // [rsp+45h] [rbp-1013h]

  v3[0] = 0;
  result = sub_180016230((LPCSTR)a1, 65796, &v4, 0x1000u, v3);
  if ( result == 0 )
  {
    if ( v4 != 0 )
      return -1;
    result = sub_180016230((LPCSTR)a1, 16843009, &v4, 0x1000u, v3);
    if ( result != 0 )
      return result;
    if ( v3[0] != 6 )
    {
      return -1;
    }
    else
    {
      *(_DWORD *)(a1 + 1040) = v4;
      *(_BYTE *)(a1 + 1044) = v5;
      *(_BYTE *)(a1 + 1045) = v6;
      return 0;
    }
  }
  return result;
}
