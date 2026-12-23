// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F0B70(__int64 a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+30h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+40h] [rbp-178h]
  _BYTE v4[40]; // [rsp+58h] [rbp-160h] BYREF
  _QWORD v5[2]; // [rsp+80h] [rbp-138h] BYREF
  _QWORD v6[17]; // [rsp+90h] [rbp-128h] BYREF
  _QWORD v7[13]; // [rsp+118h] [rbp-A0h] BYREF
  _BYTE v8[32]; // [rsp+180h] [rbp-38h] BYREF

  sub_1802F0ED0(a1);
  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    CloseHandle(*(HANDLE *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    sub_180247A80(v5, 3u, 1);
    sub_1802F0850((__int64)v6, *(_DWORD *)(a1 + 72));
    v3 = sub_180258350(
           (__int64)v5,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
    v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                 (__int64)v4,
                                                                                                 (__int64)"SLMLOG: closed myThreadID:",
                                                                                                 (__int64)v3);
    sub_1802E9DE0(v2);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
    sub_180248E40((__int64)v7);
    v7[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)v7);
  }
  return sub_1802F1970(a1);
}
