__int64 __fastcall sub_1802B7290(__int64 a1, const CHAR *a2)
{
  unsigned int v3; // [rsp+40h] [rbp-148h]
  unsigned int v4; // [rsp+40h] [rbp-148h]
  DWORD cchName; // [rsp+44h] [rbp-144h] BYREF
  unsigned int v6; // [rsp+48h] [rbp-140h]
  unsigned int v7; // [rsp+4Ch] [rbp-13Ch]
  HKEY hKey[3]; // [rsp+58h] [rbp-130h] BYREF
  struct _FILETIME ftLastWriteTime; // [rsp+70h] [rbp-118h] BYREF
  CHAR Name[264]; // [rsp+80h] [rbp-108h] BYREF

  sub_1802B2110((__int64)hKey, 0);
  v3 = sub_1802B6B60((__int64)hKey, *(HKEY *)a1, a2, *(_WORD *)(a1 + 8) | 0x1Fu);
  if ( v3 != 0 )
  {
    sub_1802B26A0((__int64)hKey);
    return v3;
  }
  else
  {
    for ( cchName = 256;
          RegEnumKeyExA(hKey[0], 0, Name, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime) == 0;
          cchName = 256 )
    {
      v4 = sub_1802B7290(hKey, Name);
      if ( v4 != 0 )
      {
        v6 = v4;
        sub_1802B26A0((__int64)hKey);
        return v6;
      }
    }
    sub_1802B5610((__int64)hKey);
    v7 = sub_1802B5A50((HKEY *)a1, a2);
    sub_1802B26A0((__int64)hKey);
    return v7;
  }
}
