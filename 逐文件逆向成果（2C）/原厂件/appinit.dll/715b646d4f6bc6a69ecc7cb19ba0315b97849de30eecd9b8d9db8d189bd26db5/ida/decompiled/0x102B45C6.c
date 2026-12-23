void __cdecl common_assert_to_message_box<wchar_t>(wchar_t *a1, wchar_t *a2, unsigned int a3, LPCWSTR lpModuleName)
{
  int v4; // eax
  int v5; // eax
  wchar_t Destination[576]; // [esp+Ch] [ebp-484h] BYREF

  memset(Destination, 0, sizeof(Destination));
  common_assert_to_message_box_build_string<wchar_t>(Destination, 0x240u, a1, a2, a3, lpModuleName);
  v4 = __acrt_show_wide_message_box(Destination, L"Microsoft Visual C++ Runtime Library", 73746) - 3;
  if ( v4 == 0 )
  {
    raise(22);
    _exit(3);
  }
  v5 = v4 - 1;
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
      abort();
  }
  else
  {
    __debugbreak();
  }
}
