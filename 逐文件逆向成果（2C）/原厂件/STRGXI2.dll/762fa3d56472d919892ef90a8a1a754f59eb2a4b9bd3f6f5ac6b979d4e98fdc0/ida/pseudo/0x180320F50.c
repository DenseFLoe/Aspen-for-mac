// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180320F50(__int64 *a1, _QWORD **a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-D8h]
  _QWORD *i; // [rsp+28h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+50h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+78h] [rbp-80h]
  _BYTE v8[32]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+D0h] [rbp-28h] BYREF

  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
         "SLMLOG: Entering FilterDevicesByEnumerator()");
  sub_1802E9DE0(v6);
  v4 = 0;
  if ( a1[2] != 0 && a2[1] - *a2 != 0 )
  {
    for ( i = *a2; i != a2[1]; ++i )
    {
      if ( (unsigned int)sub_180251B10(*i + 32LL, a1) == 0 )
        sub_1803245D0(a3, i);
    }
    v4 = 1;
  }
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
         "SLMLOG: Exiting FilterDevicesByEnumerator()");
  sub_1802E9DE0(v7);
  sub_180324550(a2);
  return v4;
}
