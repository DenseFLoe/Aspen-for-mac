__int64 __fastcall sub_180261980(__int64 a1, int *a2, int *a3, int *a4, int *a5, int *a6, int *a7)
{
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  const char *v10; // rax
  const char *v11; // rax
  const char *v12; // rax
  unsigned __int8 v14; // [rsp+20h] [rbp-108h]
  __int64 *v15; // [rsp+28h] [rbp-100h]
  __int64 *v16; // [rsp+30h] [rbp-F8h]
  __int64 *v17; // [rsp+38h] [rbp-F0h]
  __int64 *v18; // [rsp+40h] [rbp-E8h]
  __int64 *v19; // [rsp+48h] [rbp-E0h]
  __int64 *v20; // [rsp+50h] [rbp-D8h]
  _BYTE v21[32]; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE v24[32]; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+D8h] [rbp-50h] BYREF
  _BYTE v26[48]; // [rsp+F8h] [rbp-30h] BYREF

  v14 = 0;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( unknown_libname_263(a1 + 424) == 6 )
  {
    v20 = (__int64 *)sub_1802583A0(
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 424),
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                       0,
                       2u);
    v7 = (const char *)sub_1802516D0(v20);
    *a2 = atoi(v7);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
    v17 = (__int64 *)sub_1802583A0(
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 424),
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                       2u,
                       2u);
    v8 = (const char *)sub_1802516D0(v17);
    *a3 = atoi(v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    v19 = (__int64 *)sub_1802583A0(
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 424),
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
                       4u,
                       2u);
    v9 = (const char *)sub_1802516D0(v19);
    *a4 = atoi(v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    v14 = 1;
  }
  if ( unknown_libname_263(a1 + 392) == 6 )
  {
    v16 = (__int64 *)sub_1802583A0(
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 392),
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                       0,
                       2u);
    v10 = (const char *)sub_1802516D0(v16);
    *a5 = atoi(v10);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    v18 = (__int64 *)sub_1802583A0(
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 392),
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                       2u,
                       2u);
    v11 = (const char *)sub_1802516D0(v18);
    *a6 = atoi(v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    v15 = (__int64 *)sub_1802583A0(
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 392),
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
                       4u,
                       2u);
    v12 = (const char *)sub_1802516D0(v15);
    *a7 = atoi(v12);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    return 1;
  }
  return v14;
}
