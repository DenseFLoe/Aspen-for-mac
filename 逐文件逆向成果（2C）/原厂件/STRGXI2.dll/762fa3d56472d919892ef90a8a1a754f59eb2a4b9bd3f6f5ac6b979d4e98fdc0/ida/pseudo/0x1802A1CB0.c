__int64 __fastcall sub_1802A1CB0(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  DWORD CurrentThreadId; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  __int64 v8; // rax
  DWORD v9; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  __int64 v12; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rax
  unsigned int v15; // [rsp+30h] [rbp-198h]
  __int64 v16; // [rsp+38h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+48h] [rbp-180h]
  _BYTE v18[32]; // [rsp+78h] [rbp-150h] BYREF
  _BYTE v19[32]; // [rsp+98h] [rbp-130h] BYREF
  _BYTE v20[32]; // [rsp+B8h] [rbp-110h] BYREF
  _BYTE v21[32]; // [rsp+D8h] [rbp-F0h] BYREF
  _BYTE v22[32]; // [rsp+F8h] [rbp-D0h] BYREF
  _BYTE v23[32]; // [rsp+118h] [rbp-B0h] BYREF
  _BYTE v24[32]; // [rsp+138h] [rbp-90h] BYREF
  _BYTE v25[32]; // [rsp+158h] [rbp-70h] BYREF
  _BYTE v26[32]; // [rsp+178h] [rbp-50h] BYREF
  _BYTE v27[48]; // [rsp+198h] [rbp-30h] BYREF

  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
         "SLMLog:Entering CheckoutLicenseDeferred");
  sub_1802E9DE0(v5);
  v15 = 0x80070057;
  sub_1802A8140(a1, v18, a2);
  sub_1802A8200(a1, v19, a3);
  sub_1802F0DE0(&unk_1804EE348);
  CurrentThreadId = GetCurrentThreadId();
  v7 = sub_1802584D0(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
         CurrentThreadId);
  v8 = sub_180243F10((__int64)v22, (__int64)"SLMLOG: CheckoutLicenseDeferred GetCurrentThreadId = ", (__int64)v7);
  sub_1802E9DE0(v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  v9 = GetCurrentThreadId();
  sub_18031AAB0(&dword_1804ED870, v9);
  if ( byte_1804EE274 != 0 )
  {
    v17 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    v10 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v10, v17, 0);
    if ( a4 != nullptr && unknown_libname_263((__int64)v18) != 0 )
    {
      v16 = sub_1802CABD0(&unk_1804EE338, v18);
      if ( v16 != 0 )
      {
        if ( (unsigned __int8)sub_1802A8AB0(a1, v16) != 0 )
        {
          *a4 = sub_1802CA300(v16);
          v15 = 0;
        }
        else
        {
          v15 = 1;
        }
      }
      else
      {
        *a4 = sub_18027E4D0(a1, (__int64)v18, (__int64)v19, a5);
        if ( *a4 != 0 )
        {
          sub_18025E920(qword_1804EE248, 0, 0, *a4, (__int64)v18, (__int64)v19);
          v15 = 0;
          v11 = sub_18027E430(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                  *a4);
          v12 = sub_180243F10((__int64)v25, (__int64)"SLMLOG: CheckoutLicenseDeferred cookieptr = ", (__int64)v11);
          sub_1802E9DE0(v12);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
        }
        else
        {
          v15 = 0x80004005;
        }
      }
    }
  }
  else
  {
    v15 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v13 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
          "SLMLog:Exiting CheckoutLicenseDeferred");
  sub_1802E9DE0(v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  return v15;
}
