__int64 __fastcall sub_1802A1FC0(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  __int64 v6; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  __int64 v8; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  int v13; // [rsp+20h] [rbp-188h]
  unsigned int v14; // [rsp+24h] [rbp-184h]
  __int64 v15; // [rsp+28h] [rbp-180h]
  __int64 v16; // [rsp+30h] [rbp-178h]
  __int64 v17; // [rsp+38h] [rbp-170h]
  _BYTE v18[32]; // [rsp+78h] [rbp-130h] BYREF
  _BYTE v19[32]; // [rsp+98h] [rbp-110h] BYREF
  _BYTE v20[32]; // [rsp+B8h] [rbp-F0h] BYREF
  _BYTE v21[32]; // [rsp+D8h] [rbp-D0h] BYREF
  _BYTE v22[32]; // [rsp+F8h] [rbp-B0h] BYREF
  _BYTE v23[32]; // [rsp+118h] [rbp-90h] BYREF
  _BYTE v24[32]; // [rsp+138h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+158h] [rbp-50h] BYREF
  _BYTE v26[48]; // [rsp+178h] [rbp-30h] BYREF

  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
         "SLMLog:Entering ValidateLicense.");
  sub_1802E9DE0(v4);
  v5 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, a2);
  v6 = sub_180243F10((__int64)v25, (__int64)"SLMLOG: ValidateLicense cookie = ", (__int64)v5);
  sub_1802E9DE0(v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  v14 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( byte_1804EE274 != 0 )
  {
    if ( a4 != nullptr )
    {
      v13 = 0;
      *a4 = 0;
      if ( a2 != 0 )
      {
        v15 = sub_1802CAC60(&unk_1804EE338, a2);
        if ( v15 != 0 )
        {
          if ( (unsigned __int8)sub_1802A8AB0(a1, v15) != 0 )
            *a4 = 2;
          v14 = 0;
        }
        else
        {
          v16 = sub_18027E600(a2);
          if ( v16 != 0 )
          {
            v13 = unknown_libname_621(v16);
            if ( a3 != 0 && v13 == 1 )
            {
              while ( v13 == 1 )
              {
                Sleep(0x64u);
                v17 = sub_18027E600(a2);
                if ( v17 != 0 )
                {
                  v7 = sub_18027E430(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
                         a2);
                  v8 = sub_180243F10((__int64)v20, (__int64)"SLMLog:ValidateLicense:cookie found:", (__int64)v7);
                  sub_1802E9DE0(v8);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
                  v13 = unknown_libname_621(v17);
                }
                else
                {
                  v13 = 0;
                }
              }
            }
          }
          if ( v13 == 2 )
          {
            *a4 = 2;
            v9 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                   "SLMLog:ValidateLicense: ls_OK");
            sub_1802E9DE0(v9);
          }
          else
          {
            if ( v13 == 1 )
            {
              *a4 = 1;
              v10 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                      "SLMLog:ValidateLicense: ls_Pending");
            }
            else
            {
              *a4 = 0;
              v10 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                      "SLMLog:ValidateLicense: ls_NOLIC");
            }
            sub_1802E9DE0(v10);
          }
          v14 = 0;
        }
      }
      else
      {
        v14 = 0;
      }
    }
  }
  else
  {
    v14 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
          "SLMLog:Exiting ValidateLicense.");
  sub_1802E9DE0(v11);
  return v14;
}
