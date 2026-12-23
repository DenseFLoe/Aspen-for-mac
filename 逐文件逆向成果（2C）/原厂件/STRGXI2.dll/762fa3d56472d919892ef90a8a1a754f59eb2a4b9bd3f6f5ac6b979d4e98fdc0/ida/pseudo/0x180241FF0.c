// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180241FF0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v6; // [rsp+58h] [rbp-80h]
  unsigned int v7; // [rsp+60h] [rbp-78h]
  _BYTE v8[8]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v9[8]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v10[8]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v11[8]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-30h]
  _BYTE v14[40]; // [rsp+B0h] [rbp-28h] BYREF

  v13 = -2;
  if ( (unsigned int)sub_18024C180(&unk_1804EDD60) != 0 )
  {
    v1 = unknown_libname_184(&unk_1804EDD60);
    sub_180251470(v1, v8);
    while ( 1 )
    {
      v2 = unknown_libname_184(&unk_1804EDD60);
      v3 = sub_180253260(v2, v11);
      if ( (unsigned __int8)sub_180249FB0(v8, v3) == 0 )
        break;
      v7 = *(_DWORD *)sub_18024A300(v8);
      v6 = *(_QWORD *)(sub_18024A300(v8) + 8);
      if ( (unsigned __int8)sub_1802667A0(v6) != 0 )
        sub_180242DE0(a1, v7, v6);
      else
        sub_1802426B0(a1, v6);
      if ( *(_BYTE *)(v6 + 1000) != 0 && (unsigned __int8)sub_180243BC0(v6 + 288, &unk_1803CBEFB) != 0 )
      {
        unknown_libname_832(v5);
        sub_180247970(v14);
        if ( (unsigned __int8)sub_1802E6490(v6 + 288) == 0
          && (unsigned __int8)sub_18030EBF0(v5, v6 + 288, v14) != 0
          && (unsigned __int8)sub_18030C2C0(v5, v6 + 288, v9) != 0 )
        {
          sub_180268630(v6);
          *(_BYTE *)(v6 + 1000) = 0;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
        sub_1802FEDF0(v5);
      }
      if ( (unsigned int)sub_1802E5590() != 0 && *(_BYTE *)(v6 + 1184) != 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
          (const char *)&unk_1803CBF43);
        if ( (unsigned __int8)sub_1802667A0(v6) != 0 )
          sub_18025EAC0(
            0,
            0,
            (unsigned int)v12,
            v7,
            v6 + 128,
            v6 + 160,
            *(_DWORD *)(v6 + 872),
            v6 + 728,
            v6 + 760,
            *(_DWORD *)(v6 + 792));
        else
          sub_18025E9F0(0, 0, (unsigned int)v12, v7, v6 + 128, v6 + 160, *(_DWORD *)(v6 + 872));
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
      }
      sub_18024A540(v8, v10, 0);
    }
  }
  result = sub_1802580A0(&unk_1804EE008);
  if ( result != 0 )
    return sub_180251930(&unk_1804EE008);
  return result;
}
