__int64 __fastcall sub_1802A9830(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        int *a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  DWORD CurrentThreadId; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  __int64 v12; // rax
  DWORD v13; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // rax
  __int64 v16; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // rax
  unsigned int v19; // [rsp+44h] [rbp-204h]
  __int64 v20; // [rsp+50h] [rbp-1F8h]
  __int64 v21; // [rsp+58h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+70h] [rbp-1D8h]
  _BYTE v23[32]; // [rsp+98h] [rbp-1B0h] BYREF
  _BYTE v24[32]; // [rsp+B8h] [rbp-190h] BYREF
  _BYTE v25[32]; // [rsp+D8h] [rbp-170h] BYREF
  _BYTE v26[32]; // [rsp+F8h] [rbp-150h] BYREF
  _BYTE v27[32]; // [rsp+118h] [rbp-130h] BYREF
  _BYTE v28[32]; // [rsp+138h] [rbp-110h] BYREF
  _BYTE v29[32]; // [rsp+158h] [rbp-F0h] BYREF
  _BYTE v30[32]; // [rsp+178h] [rbp-D0h] BYREF
  _BYTE v31[32]; // [rsp+198h] [rbp-B0h] BYREF
  _BYTE v32[32]; // [rsp+1B8h] [rbp-90h] BYREF
  _BYTE v33[32]; // [rsp+1D8h] [rbp-70h] BYREF
  _BYTE v34[32]; // [rsp+1F8h] [rbp-50h] BYREF
  _BYTE v35[48]; // [rsp+218h] [rbp-30h] BYREF

  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
         "SLMLog:Entering CheckoutLicenseMulti");
  sub_1802E9DE0(v9);
  sub_1802F0DE0(&unk_1804EE348);
  v19 = 0x80070057;
  sub_1802A8140(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, a2);
  sub_1802A8200(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24, a3);
  CurrentThreadId = GetCurrentThreadId();
  v11 = sub_1802584D0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
          CurrentThreadId);
  v12 = sub_180243F10((__int64)v32, (__int64)"SLMLOG: CheckoutLicenseMulti GetCurrentThreadId = ", (__int64)v11);
  sub_1802E9DE0(v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
  v13 = GetCurrentThreadId();
  sub_18031AAB0(&dword_1804ED870, v13);
  if ( byte_1804EE274 != 0 )
  {
    v22 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    v14 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v14, v22, 0);
    if ( a6 != nullptr && unknown_libname_263((__int64)v23) != 0 )
    {
      if ( a9 != nullptr )
        *a9 = 0;
      v20 = sub_1802CABD0(&unk_1804EE338, v23);
      if ( v20 != 0 )
      {
        if ( (unsigned __int8)sub_1802A8AB0(a1, v20) != 0 )
        {
          *a6 = sub_1802CA300(v20);
          v19 = 0;
        }
        else
        {
          v19 = 1;
        }
      }
      else
      {
        *a6 = sub_18027E4D0(a1, (__int64)v23, (__int64)v24, a7);
        if ( *a6 != 0 )
        {
          sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
          sub_18025E9F0(qword_1804EE248, a5 != 0, (int)v25, *a6, (__int64)v23, (__int64)v24, a4);
          if ( a9 != nullptr )
            *a9 = sub_1802DC840(v25);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
        }
        else if ( a9 != nullptr )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
            "Could not create license");
          *a9 = sub_1802DC840(v26);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
        }
        if ( *a6 != 0 )
        {
          v21 = sub_18027E600(*a6);
          if ( v21 != 0 )
          {
            if ( (unsigned int)unknown_libname_621(v21) != 0 )
            {
              v19 = 0;
              v15 = sub_18027E430(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
                      *a6);
              v16 = sub_180243F10((__int64)v33, (__int64)"SLMLOG: CheckoutLicenseMulti **cookie = ", (__int64)v15);
              sub_1802E9DE0(v16);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
            }
            else
            {
              *a6 = 0;
              v19 = 1;
            }
          }
          else
          {
            *a6 = 0;
            v19 = 1;
          }
        }
        else
        {
          v19 = 1;
        }
      }
    }
  }
  else
  {
    v19 = 0x80004005;
    if ( a9 != nullptr )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
        "SLM Configuration Error");
      *a9 = sub_1802DC840(v27);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    }
  }
  sub_1802F1950(&unk_1804EE348);
  v17 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          "SLMLog:Exiting CheckoutLicenseMulti");
  sub_1802E9DE0(v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
  return v19;
}
