__int64 __fastcall sub_1802A2360(__int64 a1, unsigned int a2, int *a3, _QWORD *a4)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rax
  __int64 v14; // rax
  unsigned int v16; // [rsp+20h] [rbp-128h]
  __int64 v17; // [rsp+28h] [rbp-120h]
  __int64 v18; // [rsp+30h] [rbp-118h]
  _BYTE v19[32]; // [rsp+58h] [rbp-F0h] BYREF
  _BYTE v20[32]; // [rsp+78h] [rbp-D0h] BYREF
  _BYTE v21[32]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v22[32]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v23[32]; // [rsp+D8h] [rbp-70h] BYREF
  _BYTE v24[32]; // [rsp+F8h] [rbp-50h] BYREF
  _BYTE v25[48]; // [rsp+118h] [rbp-30h] BYREF

  v16 = 0x80070057;
  v4 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, a2);
  v5 = sub_180243F10((__int64)v22, (__int64)"SLMLog:Entering InfoString. + cookie id = ", (__int64)v4);
  sub_1802E9DE0(v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  sub_1802F0DE0(&unk_1804EE348);
  if ( byte_1804EE274 != 0 )
  {
    if ( a3 != nullptr && a4 != nullptr && a2 != 0 )
    {
      v18 = sub_1802CAC60(&unk_1804EE338, a2);
      if ( v18 != 0 )
      {
        v6 = sub_1802B0B40(v18);
        *a4 = sub_1802DC840(v6);
      }
      else
      {
        v17 = sub_18027E600(a2);
        if ( v17 != 0 )
        {
          v7 = sub_1802B0A30(v17);
          if ( unknown_libname_263(v7) != 0 )
          {
            *a3 = sub_1802B0A50(v17);
            v8 = sub_1802B0A30(v17);
            *a4 = sub_1802DC840(v8);
            v9 = sub_18027E430(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
                   *a3);
            v10 = sub_180243F10((__int64)v24, (__int64)"SLMLog:InfoString:infover = ", (__int64)v9);
            sub_1802E9DE0(v10);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
            v11 = sub_1802B0A30(v17);
            v12 = sub_180243F70((__int64)v23, "SLMLog:InfoString infostr  = ", v11);
            sub_1802E9DE0(v12);
          }
        }
      }
      v16 = 0;
    }
  }
  else
  {
    v16 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v13 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21, a2);
  v14 = sub_180243F10((__int64)v25, (__int64)"SLMLog:Exiting InfoString. + cookie id = ", (__int64)v13);
  sub_1802E9DE0(v14);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  return v16;
}
