// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BD0C0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        _DWORD *a3)
{
  __int64 v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-50h]
  _BYTE v8[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+58h] [rbp-30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-28h]
  __int64 v12; // [rsp+68h] [rbp-20h]
  _BYTE v13[24]; // [rsp+70h] [rbp-18h] BYREF

  v12 = -2;
  sub_1802F0DE0(a1 + 16);
  v5 = 0;
  if ( unknown_libname_263((__int64)a2) != 0 )
  {
    sub_1802C81C0(a1, v8, a2);
    v3 = sub_1802C6E30(a1, v13);
    if ( (unsigned __int8)sub_1802C4720(v3, v8) != 0 )
    {
      v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)operator new(0x80u);
      if ( v6 != nullptr )
        v7 = sub_1802BBDF0(v6, a2);
      else
        v7 = nullptr;
      v10 = v7;
      if ( (unsigned __int8)sub_1802BC110((__int64)v7, a3) != 0 )
      {
        *(_QWORD *)sub_1802C4940(a1, a2) = v7;
        v5 = 1;
      }
      else
      {
        v11 = v7;
        if ( v7 != nullptr )
          v9 = sub_1802C53D0(v7, 1);
        else
          v9 = 0;
      }
    }
  }
  sub_1802F1950(a1 + 16);
  return v5;
}
