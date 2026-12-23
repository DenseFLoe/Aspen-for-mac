// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030CEB0(__int64 a1, const char *a2, char *a3, char *a4, char *String2)
{
  unsigned __int8 v6; // [rsp+30h] [rbp-278h]
  int v7; // [rsp+34h] [rbp-274h]
  _BYTE v8[40]; // [rsp+48h] [rbp-260h] BYREF
  __int64 v9[20]; // [rsp+70h] [rbp-238h] BYREF
  char String1[384]; // [rsp+110h] [rbp-198h] BYREF

  v6 = 0;
  v7 = 0;
  if ( a3 != nullptr && a4 != nullptr && a2 != nullptr && String2 != nullptr )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, a2);
    sub_18030F880(a1, v8, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
    while ( (unsigned int)sub_180018300(a3, a4, v7, 0, (char *)v9) == 0 )
    {
      if ( stricmp(String1, String2) == 0 )
        return 1;
      ++v7;
    }
  }
  return v6;
}
