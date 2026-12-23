// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180262410(_DWORD *a1)
{
  unsigned __int64 v1; // rax
  char v3; // [rsp+20h] [rbp-1A8h] BYREF
  unsigned __int8 v4; // [rsp+21h] [rbp-1A7h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+28h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-198h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+48h] [rbp-180h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+58h] [rbp-170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-168h]
  _BYTE *v13; // [rsp+68h] [rbp-160h]
  char Buffer[16]; // [rsp+70h] [rbp-158h] BYREF
  char *v15; // [rsp+80h] [rbp-148h]
  _BYTE *v16; // [rsp+88h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+90h] [rbp-138h]
  _BYTE v18[32]; // [rsp+98h] [rbp-130h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-110h]
  _BYTE v20[32]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v21[32]; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v22[32]; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v23[32]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v24[32]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v25[32]; // [rsp+160h] [rbp-68h] BYREF
  _BYTE v26[32]; // [rsp+180h] [rbp-48h] BYREF
  char v27; // [rsp+1A0h] [rbp-28h] BYREF

  v19 = -2;
  v4 = 1;
  if ( a1[70] != 0 )
  {
    unknown_libname_832(&v3);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32));
    sub_1802E9320(v21);
    memset(Buffer, 0, sizeof(Buffer));
    v15 = itoa(a1[132], Buffer, 10);
    v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v23,
                                                                                                  (__int64)v21,
                                                                                                  ":");
    v17 = v12;
    sub_180243DF0((__int64)v18, v12, v15);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    v1 = unknown_libname_263((__int64)v18);
    v9 = sub_1802583A0(
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
           4u,
           v1);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
      v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    v13 = v25;
    v11 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    sub_180277040(&dword_1804ED870, v20, v11);
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
           (const char *)&unk_1803D3243) )
    {
      v16 = v26;
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v27;
      v7 = sub_180247840(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      v10 = v7;
      v5 = sub_180247840(
             v8,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272));
      v6 = sub_18024B570(
             (__int64)&dword_1804ED870,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
             v5,
             v10);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        v6);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    }
    v4 = sub_18030D7E0(&v3, a1 + 70, v20, 0);
    a1[70] = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
    sub_1802FEDF0(&v3);
  }
  return v4;
}
