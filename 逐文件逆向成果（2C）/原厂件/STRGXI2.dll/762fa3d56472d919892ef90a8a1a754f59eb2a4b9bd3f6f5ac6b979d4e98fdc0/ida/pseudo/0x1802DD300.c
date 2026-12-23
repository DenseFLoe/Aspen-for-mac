__int64 __fastcall sub_1802DD300(
        const GUID *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3; // [rsp+40h] [rbp-858h]
  CHAR *Str; // [rsp+48h] [rbp-850h]
  unsigned int Size; // [rsp+50h] [rbp-848h]
  size_t v6; // [rsp+58h] [rbp-840h]
  OLECHAR sz[1024]; // [rsp+80h] [rbp-818h] BYREF

  v3 = 0;
  if ( StringFromGUID2(a1, sz, 1024) != 0 )
  {
    Size = wcslen(sz) + 1;
    Str = (CHAR *)operator new(Size);
    Str[WideCharToMultiByte(0, 0, sz, -1, Str, Size, nullptr, nullptr) - 1] = 0;
    if ( *Str != 0 )
    {
      v6 = strlen(Str);
      std::string::assign(a2, Str, v6);
    }
    else
    {
      std::string::assign(a2, Str, 0);
    }
    v3 = 1;
    j_free(Str);
  }
  return v3;
}
