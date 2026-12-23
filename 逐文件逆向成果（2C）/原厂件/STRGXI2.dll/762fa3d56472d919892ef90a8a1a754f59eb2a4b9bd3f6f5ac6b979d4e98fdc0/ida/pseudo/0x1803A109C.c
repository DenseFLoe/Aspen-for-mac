UINT __fastcall ProcessCodePage(wchar_t *String1, __int64 a2)
{
  UINT result; // eax
  UINT v5; // [rsp+30h] [rbp+8h] BYREF

  if ( String1 != nullptr && *String1 != 0 && wcscmp(String1, L"ACP") != 0 )
  {
    if ( wcscmp(String1, L"OCP") != 0 )
      return sub_1803A6E18(String1);
    if ( _crtGetLocaleInfoEx(a2 + 600, 0x2000000Bu, (WCHAR *)&v5, 2) != 0 )
      return v5;
  }
  else if ( _crtGetLocaleInfoEx(a2 + 600, 0x20001004u, (WCHAR *)&v5, 2) != 0 )
  {
    result = v5;
    if ( v5 == 0 )
      return GetACP();
    return result;
  }
  return 0;
}
