UINT __fastcall ProcessCodePage_0(wchar_t *String1, __int64 a2)
{
  UINT result; // eax
  UINT LCData; // [rsp+30h] [rbp+8h] BYREF

  if ( String1 != nullptr && *String1 != 0 && wcscmp(String1, L"ACP") != 0 )
  {
    if ( wcscmp(String1, L"OCP") != 0 )
      return sub_1803A6E18(String1);
    if ( GetLocaleInfoW(*(_DWORD *)(a2 + 8), 0x2000000Bu, (LPWSTR)&LCData, 2) != 0 )
      return LCData;
  }
  else if ( GetLocaleInfoW(*(_DWORD *)(a2 + 8), 0x20001004u, (LPWSTR)&LCData, 2) != 0 )
  {
    result = LCData;
    if ( LCData == 0 )
      return GetACP();
    return result;
  }
  return 0;
}
