__int64 __fastcall sub_1802AD130(__int64 a1, __int64 a2, int a3, __int16 a4, int *a5, __int64 a6, int a7, __int64 *a8)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // rax
  unsigned __int8 v17; // [rsp+40h] [rbp-1C8h]
  unsigned int v18; // [rsp+44h] [rbp-1C4h]
  __int64 v19; // [rsp+58h] [rbp-1B0h]
  __int64 v20; // [rsp+68h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+70h] [rbp-198h]
  _BYTE v22[32]; // [rsp+90h] [rbp-178h] BYREF
  _BYTE *v23; // [rsp+B0h] [rbp-158h]
  _BYTE v24[32]; // [rsp+B8h] [rbp-150h] BYREF
  _BYTE v25[32]; // [rsp+D8h] [rbp-130h] BYREF
  _BYTE v26[32]; // [rsp+F8h] [rbp-110h] BYREF
  _BYTE v27[32]; // [rsp+118h] [rbp-F0h] BYREF
  _BYTE v28[32]; // [rsp+138h] [rbp-D0h] BYREF
  _BYTE v29[32]; // [rsp+158h] [rbp-B0h] BYREF
  _BYTE v30[32]; // [rsp+178h] [rbp-90h] BYREF
  _BYTE v31[32]; // [rsp+198h] [rbp-70h] BYREF
  _BYTE v32[32]; // [rsp+1B8h] [rbp-50h] BYREF
  _BYTE v33[48]; // [rsp+1D8h] [rbp-30h] BYREF
  __int64 v35; // [rsp+218h] [rbp+10h] BYREF
  int v36; // [rsp+220h] [rbp+18h]
  __int16 v37; // [rsp+228h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
         "SLMLog:Entering CheckoutEngLicense");
  sub_1802E9DE0(v8);
  sub_1802F0DE0(&unk_1804EE348);
  v18 = 0x80070057;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
  if ( (unsigned int)sub_1802DCF10(&v35, v24) != 0
    && ((unsigned __int64)unknown_libname_263((__int64)v24) < 3
     || (unsigned __int64)unknown_libname_263((__int64)v24) > 0x19) )
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    return 2147942487LL;
  }
  sub_1802A8140(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, v35);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
    (const char *)&unk_1803DA82B);
  if ( v37 == -1 )
  {
    v17 = 1;
  }
  else
  {
    if ( v37 != 0 )
    {
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      return 2147942487LL;
    }
    v17 = 0;
  }
  if ( byte_1804EE274 != 0 )
  {
    v23 = v32;
    v21 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    v10 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v10, v21, 0);
    if ( a5 != nullptr && unknown_libname_263((__int64)v22) != 0 )
    {
      if ( a8 != nullptr )
        *a8 = 0;
      v19 = sub_1802CABD0(&unk_1804EE338, v22);
      if ( v19 != 0 )
      {
        if ( (unsigned __int8)sub_1802A8AB0(a1, v19) != 0 )
        {
          v11 = sub_1802CA300(v19);
          *a5 = v11;
          v18 = 0;
        }
        else
        {
          v18 = 1;
        }
      }
      else
      {
        v12 = sub_18027E4D0(a1, (__int64)v22, (__int64)v25, a6);
        *a5 = v12;
        if ( *a5 != 0 )
        {
          sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
            (const char *)&unk_1803DA84D);
          sub_18025EBD0(qword_1804EE248, v17, (int)v26, *a5, (__int64)v22, (__int64)v29, v36, (__int64)&unk_1804EE3B0);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
          if ( a8 != nullptr )
          {
            v13 = sub_1802DC840(v26);
            *a8 = v13;
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
        }
        else if ( a8 != nullptr )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
            "Could not create license");
          v14 = sub_1802DC840(v28);
          *a8 = v14;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
        }
        if ( *a5 != 0 )
        {
          v20 = sub_18027E600(*a5);
          if ( v20 != 0 )
          {
            if ( (unsigned int)unknown_libname_621(v20) != 0 )
            {
              v18 = 0;
            }
            else
            {
              *a5 = 0;
              v18 = 1;
            }
          }
          else
          {
            *a5 = 0;
            v18 = 1;
          }
        }
        else
        {
          v18 = 1;
        }
      }
    }
  }
  else
  {
    v18 = 0x80004005;
    if ( a8 != nullptr )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
        "SLM Configuration Error");
      v15 = sub_1802DC840(v27);
      *a8 = v15;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    }
  }
  sub_1802F1950(&unk_1804EE348);
  v16 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
          "SLMLog:Exiting CheckoutEngLicense");
  sub_1802E9DE0(v16);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
  return v18;
}
