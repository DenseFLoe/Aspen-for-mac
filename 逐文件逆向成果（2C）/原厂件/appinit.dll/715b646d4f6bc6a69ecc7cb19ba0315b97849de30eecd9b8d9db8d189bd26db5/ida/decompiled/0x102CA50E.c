UINT __cdecl ProcessCodePage_0(wchar_t *String, int a2)
{
  int v2; // eax
  int v3; // edx
  const wchar_t *v4; // esi
  wchar_t *v5; // edx
  bool v6; // cf
  wchar_t v7; // di
  UINT result; // eax
  WCHAR LCData[2]; // [esp+8h] [ebp-4h] BYREF

  if ( String != nullptr )
  {
    v2 = 0;
    if ( *String != 0 )
    {
      v3 = wcscmp(String, L"ACP");
      if ( v3 != 0 )
        v3 = v3 < 0 ? -1 : 1;
      if ( v3 != 0 )
      {
        v4 = L"OCP";
        v5 = String;
        while ( 1 )
        {
          v6 = *v5 < *v4;
          if ( *v5 != *v4 )
            break;
          if ( *v5 == 0 )
            goto LABEL_13;
          v7 = v5[1];
          v6 = v7 < v4[1];
          if ( v7 != v4[1] )
            break;
          v5 += 2;
          v4 += 2;
          if ( v7 == 0 )
            goto LABEL_13;
        }
        v2 = v6 ? -1 : 1;
LABEL_13:
        if ( v2 != 0 )
          return _wtol(String);
        if ( GetLocaleInfoW(*(_DWORD *)(a2 + 8), 0x2000000Bu, LCData, 2) != 0 )
          return *(_DWORD *)LCData;
        return 0;
      }
    }
  }
  if ( GetLocaleInfoW(*(_DWORD *)(a2 + 8), 0x20001004u, LCData, 2) == 0 )
    return 0;
  result = *(_DWORD *)LCData;
  if ( *(_DWORD *)LCData == 0 )
    return GetACP();
  return result;
}
