__int64 __fastcall sub_1802DCF10(
        BSTR *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  UINT cbMultiByte; // [rsp+40h] [rbp-38h]
  CHAR *Str; // [rsp+48h] [rbp-30h]
  size_t v5; // [rsp+50h] [rbp-28h]

  cbMultiByte = 0;
  if ( *a1 != nullptr )
  {
    cbMultiByte = 2 * (SysStringLen(*a1) + 1);
    Str = (CHAR *)operator new((int)cbMultiByte);
    Str[WideCharToMultiByte(0, 0, *a1, -1, Str, cbMultiByte, nullptr, nullptr) - 1] = 0;
    if ( *Str != 0 )
    {
      v5 = strlen(Str);
      std::string::assign(a2, Str, v5);
    }
    else
    {
      std::string::assign(a2, Str, 0);
    }
    j_free(Str);
  }
  return cbMultiByte;
}
