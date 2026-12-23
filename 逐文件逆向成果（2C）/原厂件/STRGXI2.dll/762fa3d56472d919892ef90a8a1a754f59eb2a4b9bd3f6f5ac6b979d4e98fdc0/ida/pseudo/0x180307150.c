__int64 __fastcall sub_180307150(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-1038h]
  int v5; // [rsp+24h] [rbp-1034h]
  size_t v6; // [rsp+30h] [rbp-1028h]
  char Str[4096]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = 0;
  Str[0] = 0;
  v5 = sub_180007B60(Str, 4096);
  if ( a3 != nullptr )
    *a3 = v5;
  if ( v5 == 0 )
  {
    if ( Str[0] != 0 )
    {
      v6 = strlen(Str);
      std::string::assign(a2, Str, v6);
    }
    else
    {
      std::string::assign(a2, Str, 0);
    }
    return 1;
  }
  return v4;
}
