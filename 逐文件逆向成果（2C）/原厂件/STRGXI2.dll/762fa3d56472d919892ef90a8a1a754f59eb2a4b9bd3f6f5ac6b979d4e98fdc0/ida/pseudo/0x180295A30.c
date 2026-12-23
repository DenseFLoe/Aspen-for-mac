// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180295A30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int8 v6; // [rsp+20h] [rbp-F8h]
  _BYTE v7[8]; // [rsp+28h] [rbp-F0h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-C8h]
  _BYTE v12[32]; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v13[24]; // [rsp+78h] [rbp-A0h] BYREF
  _BYTE v14[136]; // [rsp+90h] [rbp-88h] BYREF

  v11 = -2;
  v6 = 0;
  if ( unknown_libname_263(a2) != 0 )
  {
    sub_1802BBD60(v14);
    if ( (unsigned __int8)sub_1802BD3F0(&unk_1804EE580, a2, v14, 0) != 0 )
    {
      std::ios_base::getloc(v14, v8);
      sub_180298F30(v8, v7);
      while ( 1 )
      {
        v3 = sub_1802990C0(v8, v9);
        if ( (unsigned __int8)sub_180297E80(v7, v3) == 0 )
          break;
        v4 = sub_180297EC0(v7);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
          (const char *)(*(_QWORD *)(v4 + 32) + 4LL));
        sub_180299BC0(a3, v13, v12);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
        sub_180297F00(v7, v10, 0);
      }
      v6 = 1;
      sub_180297E00(v8);
    }
    sub_1802BBF10(v14);
  }
  return v6;
}
