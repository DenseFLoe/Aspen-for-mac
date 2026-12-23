__int64 __fastcall sub_1802AAC90(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, __int64 a6)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  DWORD CurrentThreadId; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  __int64 v9; // rax
  DWORD v10; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax
  __int64 v13; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // rax
  unsigned int v16; // [rsp+40h] [rbp-198h]
  __int64 v17; // [rsp+48h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+58h] [rbp-180h]
  _BYTE v19[32]; // [rsp+88h] [rbp-150h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp-130h] BYREF
  _BYTE v21[32]; // [rsp+C8h] [rbp-110h] BYREF
  _BYTE v22[32]; // [rsp+E8h] [rbp-F0h] BYREF
  _BYTE v23[32]; // [rsp+108h] [rbp-D0h] BYREF
  _BYTE v24[32]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE v25[32]; // [rsp+148h] [rbp-90h] BYREF
  _BYTE v26[32]; // [rsp+168h] [rbp-70h] BYREF
  _BYTE v27[32]; // [rsp+188h] [rbp-50h] BYREF
  _BYTE v28[48]; // [rsp+1A8h] [rbp-30h] BYREF

  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
         "SLMLog:Entering CheckoutLicenseMultiDeferred");
  sub_1802E9DE0(v6);
  sub_1802F0DE0(&unk_1804EE348);
  v16 = 0x80070057;
  sub_1802A8140(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, a2);
  sub_1802A8200(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, a3);
  CurrentThreadId = GetCurrentThreadId();
  v8 = sub_1802584D0(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
         CurrentThreadId);
  v9 = sub_180243F10((__int64)v23, (__int64)"SLMLOG: CheckoutLicenseMultiDeferred GetCurrentThreadId = ", (__int64)v8);
  sub_1802E9DE0(v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  v10 = GetCurrentThreadId();
  sub_18031AAB0(&dword_1804ED870, v10);
  if ( byte_1804EE274 != 0 )
  {
    v18 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
    v11 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v11, v18, 0);
    if ( a5 != nullptr && unknown_libname_263((__int64)v19) != 0 )
    {
      v17 = sub_1802CABD0(&unk_1804EE338, v19);
      if ( v17 != 0 )
      {
        if ( (unsigned __int8)sub_1802A8AB0(a1, v17) != 0 )
        {
          *a5 = sub_1802CA300(v17);
          v16 = 0;
        }
        else
        {
          v16 = 1;
        }
      }
      else
      {
        *a5 = sub_18027E4D0(a1, (__int64)v19, (__int64)v20, a6);
        if ( *a5 != 0 )
        {
          sub_18025E9F0(qword_1804EE248, 0, 0, *a5, (__int64)v19, (__int64)v20, a4);
          v16 = 0;
          v12 = sub_18027E430(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  *a5);
          v13 = sub_180243F10((__int64)v26, (__int64)"SLMLOG: CheckoutLicenseMultiDeferred *cookieptr = ", (__int64)v12);
          sub_1802E9DE0(v13);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
        }
        else
        {
          v16 = 0x80004005;
        }
      }
    }
  }
  else
  {
    v16 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v14 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
          "SLMLog:Exiting CheckoutLicenseMultiDeferred");
  sub_1802E9DE0(v14);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  return v16;
}
