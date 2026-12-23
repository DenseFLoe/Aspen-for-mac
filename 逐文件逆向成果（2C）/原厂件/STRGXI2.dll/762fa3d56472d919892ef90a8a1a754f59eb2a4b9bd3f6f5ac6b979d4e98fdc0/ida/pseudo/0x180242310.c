// Hidden C++ exception states: #wind=5
__int64 sub_180242310()
{
  __int64 v0; // rax
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // r8
  char v6; // [rsp+20h] [rbp-D8h]
  _BYTE v7[7]; // [rsp+21h] [rbp-D7h] BYREF
  _DWORD *v8; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-C8h]
  __int64 i; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v15; // [rsp+70h] [rbp-88h]
  _BYTE v16[8]; // [rsp+78h] [rbp-80h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v18[8]; // [rsp+A0h] [rbp-58h] BYREF
  _BYTE v19[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+C8h] [rbp-30h] BYREF
  _BYTE v21[40]; // [rsp+D0h] [rbp-28h] BYREF

  v15 = -2;
  sub_180247E10(v12);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
    (const char *)&unk_1803CBE97);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
    (const char *)&unk_1803CBEAD);
  unknown_libname_832(v7);
  v0 = unknown_libname_184(&unk_1804EDD60);
  sub_180251470(v0, v11);
  while ( 1 )
  {
    v1 = unknown_libname_184(&unk_1804EDD60);
    v2 = sub_180253260(v1, v18);
    if ( (unsigned __int8)sub_180249FB0(v11, v2) == 0 )
      break;
    v8 = *(_DWORD **)(sub_18024A300(v11) + 8);
    if ( v8 != nullptr )
    {
      v6 = 1;
      if ( v8[68] != 0 )
        v6 = sub_1803115D0(v7, v8 + 68, 0);
      if ( v6 != 0 && v8[70] != 0 )
        v6 = sub_1803115D0(v7, v8 + 70, 0);
      if ( v6 != 0 && v8[69] != 0 )
        v6 = sub_1803115D0(v7, v8 + 69, 0);
      if ( v6 != 0 && v8[140] != 0 )
        v6 = sub_1803115D0(v7, v8 + 140, 0);
      if ( v6 != 0 )
      {
        sub_18024C0F0(v8, 3);
        sub_18024C110(v8);
        if ( (unsigned __int8)sub_180243B80(v8 + 32, v19) != 0 || (unsigned __int8)sub_180243B80(v8 + 40, v17) != 0 )
          sub_1802636F0(v8);
        sub_1802495B0(v19, v8 + 32);
        sub_1802495B0(v17, v8 + 40);
        sub_180268A80(v8);
        sub_180269100(v8);
      }
      else if ( (int)sub_18024BEE0(v8) >= 3 )
      {
        sub_1802565A0(v12, &v8);
      }
    }
    sub_18024A540(v11, v13, 0);
  }
  for ( i = *(_QWORD *)sub_1802515A0(v12, v16); ; sub_18024A8F0(&i, v20, 0) )
  {
    v3 = sub_180253360(v12, v14);
    if ( (unsigned __int8)sub_18024A0B0(&i, v3) == 0 )
      break;
    v9 = *(_QWORD *)unknown_libname_177(&i);
    if ( v9 != 0 )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
        "License failed. Server not running or disconnected.");
      sub_180260B60(v9, v21, 0);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
      *(_DWORD *)(v9 + 56) = 0;
      LOBYTE(v4) = 1;
      sub_18025EE90(0, *(unsigned int *)(v9 + 256), v4);
    }
  }
  sub_1802FEDF0(v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  return sub_180248FF0(v12);
}
