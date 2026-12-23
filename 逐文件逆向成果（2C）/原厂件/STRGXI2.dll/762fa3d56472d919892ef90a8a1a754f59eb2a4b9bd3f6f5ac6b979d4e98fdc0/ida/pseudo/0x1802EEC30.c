// Hidden C++ exception states: #wind=5
_OWORD *__fastcall sub_1802EEC30(__int64 a1, _OWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, bool *a7)
{
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-138h]
  unsigned __int64 v10; // [rsp+38h] [rbp-130h] BYREF
  int v11; // [rsp+40h] [rbp-128h]
  char *v12; // [rsp+48h] [rbp-120h]
  int v13; // [rsp+50h] [rbp-118h]
  const std::locale::facet *v14; // [rsp+58h] [rbp-110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+60h] [rbp-108h]
  std::locale *v16; // [rsp+68h] [rbp-100h]
  __int64 v17; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE *v19; // [rsp+80h] [rbp-E8h] BYREF
  std::locale *v20; // [rsp+88h] [rbp-E0h]
  std::locale *v21; // [rsp+90h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+98h] [rbp-D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A0h] [rbp-C8h]
  std::locale *v24; // [rsp+A8h] [rbp-C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+B0h] [rbp-B8h]
  __int64 v26; // [rsp+B8h] [rbp-B0h]
  _QWORD v27[3]; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+E0h] [rbp-88h]
  _BYTE v29[32]; // [rsp+E8h] [rbp-80h] BYREF
  _BYTE v30[32]; // [rsp+108h] [rbp-60h] BYREF
  _BYTE v31[32]; // [rsp+128h] [rbp-40h] BYREF

  v26 = -2;
  v9 = -1;
  v11 = *(_DWORD *)(a5 + 24);
  if ( (v11 & 0x4000) != 0 )
  {
    v20 = std::ios_base::getloc(a5, (std::locale *)&v18);
    v21 = v20;
    v14 = sub_180246700(v20);
    sub_180249380(&v18);
    v27[2] = 0;
    v28 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 0, 0);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
      1u,
      0);
    v23 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_257((__int64)v14, (__int64)v30);
    v15 = v23;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
      v23,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
      1u,
      0);
    v25 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_290((__int64)v14, (__int64)v29);
    v22 = v25;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
      v25,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, 1, 0);
    if ( v28 < 0x10 )
      v12 = (char *)v27;
    else
      v12 = (char *)v27[0];
    v9 = sub_1802D8820((__int64)a3, a4, 2u, v12);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
  }
  else
  {
    HIDWORD(v10) = 0;
    v24 = std::ios_base::getloc(a5, (std::locale *)&v17);
    v16 = v24;
    v13 = *(_DWORD *)(a5 + 24);
    v7 = sub_1802ECE40(a1, v31, (__int64)a3, a4, v13, v24);
    LODWORD(v10) = Stoulx(v31, &v19, v7, (char *)&v10 + 4);
    sub_180249380(&v17);
    if ( v19 != v31 && v10 <= 1 )
      v9 = v10;
  }
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v9 >= 0 )
    *a7 = v9 != 0;
  else
    *a6 |= 2u;
  *a2 = *a3;
  return a2;
}
