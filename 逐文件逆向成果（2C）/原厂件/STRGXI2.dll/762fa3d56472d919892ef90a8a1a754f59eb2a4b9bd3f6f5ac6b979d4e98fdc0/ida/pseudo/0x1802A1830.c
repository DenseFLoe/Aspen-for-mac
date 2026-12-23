__int64 __fastcall sub_1802A1830(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5, int a6, _QWORD *a7)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  DWORD CurrentThreadId; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  __int64 v10; // rax
  DWORD v11; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rax
  __int64 v14; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // rax
  unsigned int v17; // [rsp+30h] [rbp-1F8h]
  __int64 v18; // [rsp+38h] [rbp-1F0h]
  __int64 v19; // [rsp+40h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+58h] [rbp-1D0h]
  _BYTE v21[32]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-188h] BYREF
  _BYTE v23[32]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE v24[32]; // [rsp+E0h] [rbp-148h] BYREF
  _BYTE v25[32]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE v26[32]; // [rsp+120h] [rbp-108h] BYREF
  _BYTE v27[32]; // [rsp+140h] [rbp-E8h] BYREF
  _BYTE v28[32]; // [rsp+160h] [rbp-C8h] BYREF
  _BYTE v29[32]; // [rsp+180h] [rbp-A8h] BYREF
  _BYTE v30[32]; // [rsp+1A0h] [rbp-88h] BYREF
  _BYTE v31[32]; // [rsp+1C0h] [rbp-68h] BYREF
  _BYTE v32[32]; // [rsp+1E0h] [rbp-48h] BYREF
  _BYTE v33[40]; // [rsp+200h] [rbp-28h] BYREF

  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
         "SLMLog:Entering CheckoutLicense");
  sub_1802E9DE0(v7);
  v17 = 0x80070057;
  sub_1802A8140(a1, v21, a2);
  sub_1802A8200(a1, v22, a3);
  sub_1802F0DE0(&unk_1804EE348);
  CurrentThreadId = GetCurrentThreadId();
  v9 = sub_1802584D0(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
         CurrentThreadId);
  v10 = sub_180243F10((__int64)v30, (__int64)"SLMLOG: CheckoutLicense GetCurrentThreadId = ", (__int64)v9);
  sub_1802E9DE0(v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
  v11 = GetCurrentThreadId();
  sub_18031AAB0(&dword_1804ED870, v11);
  if ( byte_1804EE274 != 0 )
  {
    v20 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
    v12 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v12, v20, 0);
    if ( a4 != nullptr && unknown_libname_263((__int64)v21) != 0 )
    {
      if ( a7 != nullptr )
        *a7 = 0;
      v18 = sub_1802CABD0(&unk_1804EE338, v21);
      if ( v18 != 0 )
      {
        if ( (unsigned __int8)sub_1802A8AB0(a1, v18) != 0 )
        {
          *a4 = sub_1802CA300(v18);
          v17 = 0;
        }
        else
        {
          v17 = 1;
        }
      }
      else
      {
        *a4 = sub_18027E4D0(a1, (__int64)v21, (__int64)v22, a5);
        if ( *a4 != 0 )
        {
          sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
          sub_18025E920(qword_1804EE248, 1u, (__int64)v23, *a4, (__int64)v21, (__int64)v22);
          if ( a7 != nullptr )
            *a7 = sub_1802DC840(v23);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
        }
        else if ( a7 != nullptr )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
            "Could not create license");
          *a7 = sub_1802DC840(v24);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
        }
        if ( *a4 != 0 )
        {
          v19 = sub_18027E600(*a4);
          if ( v19 != 0 )
          {
            if ( (unsigned int)unknown_libname_621(v19) != 0 )
            {
              v17 = 0;
              v13 = sub_18027E430(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
                      *a4);
              v14 = sub_180243F10((__int64)v31, (__int64)"SLMLOG: CheckoutLicense cookieptr = ", (__int64)v13);
              sub_1802E9DE0(v14);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
            }
            else
            {
              *a4 = 0;
              v17 = 1;
            }
          }
          else
          {
            *a4 = 0;
            v17 = 1;
          }
        }
        else
        {
          v17 = 1;
        }
      }
    }
  }
  else
  {
    v17 = 0x80004005;
    if ( a7 != nullptr )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        "SLM Configuration Error");
      *a7 = sub_1802DC840(v25);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    }
  }
  sub_1802F1950(&unk_1804EE348);
  v15 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
          "SLMLog:Exiting CheckoutLicense");
  sub_1802E9DE0(v15);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  return v17;
}
