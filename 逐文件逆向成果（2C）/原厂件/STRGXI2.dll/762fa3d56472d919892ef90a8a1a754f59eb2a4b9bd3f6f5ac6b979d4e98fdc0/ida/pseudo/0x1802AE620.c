__int64 __fastcall sub_1802AE620(__int64 a1, __int64 a2, __int64 a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  DWORD CurrentThreadId; // eax
  DWORD v10; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  __int64 v12; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rax
  _BYTE v14[32]; // [rsp+30h] [rbp-1E8h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-1C8h] BYREF
  char *v16; // [rsp+70h] [rbp-1A8h]
  _BYTE *v17; // [rsp+78h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+80h] [rbp-198h]
  _BYTE *v19; // [rsp+88h] [rbp-190h]
  _BYTE *v20; // [rsp+90h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+98h] [rbp-180h]
  _BYTE *v22; // [rsp+A0h] [rbp-178h]
  _BYTE *v23; // [rsp+A8h] [rbp-170h]
  _BYTE *v24; // [rsp+B0h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+B8h] [rbp-160h]
  _BYTE *v26; // [rsp+C0h] [rbp-158h]
  _BYTE v27[32]; // [rsp+C8h] [rbp-150h] BYREF
  _BYTE v28[32]; // [rsp+E8h] [rbp-130h] BYREF
  _BYTE v29[32]; // [rsp+108h] [rbp-110h] BYREF
  _BYTE v30[32]; // [rsp+128h] [rbp-F0h] BYREF
  _BYTE v31[32]; // [rsp+148h] [rbp-D0h] BYREF
  char v32; // [rsp+168h] [rbp-B0h] BYREF
  _BYTE v33[32]; // [rsp+188h] [rbp-90h] BYREF
  char v34; // [rsp+1A8h] [rbp-70h] BYREF
  _BYTE v35[32]; // [rsp+1C8h] [rbp-50h] BYREF
  _BYTE v36[48]; // [rsp+1E8h] [rbp-30h] BYREF
  __int64 v37; // [rsp+228h] [rbp+10h] BYREF
  __int64 v38; // [rsp+230h] [rbp+18h] BYREF

  v38 = a3;
  v37 = a2;
  sub_1802F0DE0(&unk_1804EE348);
  v20 = v29;
  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
         "SLMLog:Entering SetProductVersion");
  sub_1802E9DE0(v3);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
    (const char *)&unk_1803DA81F);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
    (const char *)&unk_1803DA82A);
  sub_1802DCF10(&v37, v14);
  sub_1802DCF10(&v38, v15);
  v24 = v33;
  v4 = sub_180243F70((__int64)v33, "SLMLog:product name:", (__int64)v14);
  sub_1802E9DE0(v4);
  v17 = v31;
  v5 = sub_180243F70((__int64)v31, "SLMLog:product version:", (__int64)v15);
  sub_1802E9DE0(v5);
  if ( (unsigned __int64)unknown_libname_263((__int64)v14) > 0x14 || unknown_libname_254((__int64)v14) )
  {
    v26 = v35;
    v6 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
           "The short product name can't be empty or more than 20 chars.");
    sub_1802E9DE0(v6);
    sub_1802F1950(&unk_1804EE348);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    return 2147942487LL;
  }
  else if ( (unsigned __int64)unknown_libname_263((__int64)v15) > 0x13 || unknown_libname_254((__int64)v15) )
  {
    v19 = v28;
    v8 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
           "The product version can't be empty or more than 19 chars.");
    sub_1802E9DE0(v8);
    sub_1802F1950(&unk_1804EE348);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    return 2147942487LL;
  }
  else
  {
    v23 = v30;
    v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v32;
    v25 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    v18 = sub_180247840(
            v21,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    CurrentThreadId = GetCurrentThreadId();
    sub_180319380(&dword_1804ED870, CurrentThreadId, v18, v25);
    v16 = &v34;
    v10 = GetCurrentThreadId();
    v11 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, v10);
    v12 = sub_180243F10((__int64)v16, (__int64)"SLMLOG: GetCurrentThreadId = ", (__int64)v11);
    sub_1802E9DE0(v12);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    sub_1802F1950(&unk_1804EE348);
    v22 = v36;
    v13 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
            "SLMLog:Exiting SetProductVersion");
    sub_1802E9DE0(v13);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    return 0;
  }
}
