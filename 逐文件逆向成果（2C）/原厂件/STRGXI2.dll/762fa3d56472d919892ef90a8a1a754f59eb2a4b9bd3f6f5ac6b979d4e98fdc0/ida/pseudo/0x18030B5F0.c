__int64 __fastcall sub_18030B5F0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-1038h]
  int v6; // [rsp+24h] [rbp-1034h]
  size_t v7; // [rsp+30h] [rbp-1028h]
  char Str[4096]; // [rsp+40h] [rbp-1018h] BYREF

  v5 = 0;
  Str[0] = 0;
  v6 = sub_180033AF0(a3, Str, 0x1000u);
  if ( a4 != nullptr )
    *a4 = v6;
  if ( v6 == 0 )
  {
    if ( Str[0] != 0 )
    {
      v7 = strlen(Str);
      std::string::assign(a2, Str, v7);
    }
    else
    {
      std::string::assign(a2, Str, 0);
    }
    return 1;
  }
  return v5;
}
