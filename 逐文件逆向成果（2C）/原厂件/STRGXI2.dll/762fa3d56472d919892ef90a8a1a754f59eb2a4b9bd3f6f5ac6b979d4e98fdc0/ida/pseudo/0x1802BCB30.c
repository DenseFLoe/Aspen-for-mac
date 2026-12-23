// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BCB30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-58h]
  _BYTE v6[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v11[40]; // [rsp+50h] [rbp-28h] BYREF

  v9 = -2;
  v5 = 0;
  sub_1802F0DE0(a1 + 88);
  if ( unknown_libname_263(a2) != 0 )
  {
    v7 = sub_1802BCE90(a1, v11, a2, a3);
    v8 = v7;
    sub_1802C82B0(a1 + 64, v6, v7);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    v3 = sub_1802C6E60(a1 + 64, v10);
    if ( (unsigned __int8)sub_1802C47E0(v6, v3) != 0 )
      v5 = *(_BYTE *)(sub_1802C4BC0(v6) + 32);
  }
  sub_1802F1950(a1 + 88);
  return v5;
}
