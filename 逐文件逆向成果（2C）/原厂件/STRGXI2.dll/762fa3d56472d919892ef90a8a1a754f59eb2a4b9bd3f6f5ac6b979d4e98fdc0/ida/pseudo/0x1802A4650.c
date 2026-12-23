// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A4650(__int64 a1, _WORD *a2)
{
  _BYTE v3[4]; // [rsp+20h] [rbp-88h] BYREF
  int v4; // [rsp+24h] [rbp-84h]
  unsigned int v5; // [rsp+28h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-70h]
  _BYTE *v8; // [rsp+40h] [rbp-68h]
  _BYTE *v9; // [rsp+48h] [rbp-60h]
  __int64 v10; // [rsp+50h] [rbp-58h]
  _BYTE v11[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+78h] [rbp-30h] BYREF

  v10 = -2;
  v4 = -2147024809;
  *a2 = 0;
  v9 = v11;
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
         "SLMLog:entering IsInsideVirtualMachine");
  sub_1802E9DE0(v6);
  if ( (unsigned __int8)sub_1802E68A0() != 0 )
    *a2 = -1;
  else
    *a2 = 0;
  v4 = 0;
  unknown_libname_832(v3);
  sub_18030BEB0(v3);
  v8 = v12;
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
         "SLMLog:exiting IsInsideVirtualMachine");
  sub_1802E9DE0(v7);
  v5 = v4;
  sub_1802FEDF0(v3);
  return v5;
}
