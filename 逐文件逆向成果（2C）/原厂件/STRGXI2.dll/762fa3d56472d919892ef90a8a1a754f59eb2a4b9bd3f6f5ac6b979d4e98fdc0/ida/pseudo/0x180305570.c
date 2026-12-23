// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180305570(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  int v5; // eax
  unsigned __int8 v7; // [rsp+20h] [rbp-28B8h]
  __int64 v8[4]; // [rsp+58h] [rbp-2880h] BYREF
  _QWORD v9[4]; // [rsp+78h] [rbp-2860h] BYREF
  char v10[40]; // [rsp+98h] [rbp-2840h] BYREF
  char Str[10240]; // [rsp+C0h] [rbp-2818h] BYREF

  v7 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 && *(_QWORD *)(a3 + 16) != 0 && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
  {
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v5 = sub_180181FC0((char *)a3, 10240, Str);
    else
      v5 = sub_180181FC0(*(char **)a3, 10240, Str);
    if ( a5 != nullptr )
      *a5 = v5;
    if ( v5 == 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, &Default);
      sub_180256700(a4, (__int64)v10);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        1,
        0);
      if ( strlen(Str) != 0 )
      {
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, " ");
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, Str);
        v7 = sub_1802DDE30(v8, a4, v9);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
          1,
          0);
      }
      else
      {
        return 1;
      }
    }
  }
  return v7;
}
