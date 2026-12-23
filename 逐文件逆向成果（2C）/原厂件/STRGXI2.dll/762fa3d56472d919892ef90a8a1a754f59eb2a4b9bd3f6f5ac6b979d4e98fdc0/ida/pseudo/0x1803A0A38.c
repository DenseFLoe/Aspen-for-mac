int __fastcall GetLocaleNameFromDefault(__int64 a1)
{
  int result; // eax
  size_t v3; // rax
  wchar_t String[88]; // [rsp+30h] [rbp-C8h] BYREF

  *(_DWORD *)(a1 + 16) |= 0x104u;
  result = _crtGetUserDefaultLocaleName(String, 85);
  if ( result > 1 )
  {
    v3 = wcslen(String);
    result = wcsncpy_s((wchar_t *)(a1 + 600), 0x55u, String, v3 + 1);
    if ( result != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return result;
}
