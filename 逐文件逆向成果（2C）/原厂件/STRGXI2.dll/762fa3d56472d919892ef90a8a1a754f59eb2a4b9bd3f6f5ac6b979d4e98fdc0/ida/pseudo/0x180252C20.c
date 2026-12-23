// Hidden C++ exception states: #wind=2
_OWORD *__fastcall sub_180252C20(__int64 a1, _OWORD *a2, __int128 *a3, std::ios_base *a4, char a5, unsigned __int8 a6)
{
  unsigned __int64 v7; // rax
  char *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-148h]
  const std::locale::facet *v10; // [rsp+38h] [rbp-140h]
  __int64 v11; // [rsp+40h] [rbp-138h]
  __int64 v12; // [rsp+48h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+50h] [rbp-128h]
  __int64 v14[4]; // [rsp+58h] [rbp-120h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp-100h]
  _QWORD v16[3]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v17; // [rsp+98h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+A0h] [rbp-D8h]
  std::locale *v19; // [rsp+A8h] [rbp-D0h]
  __int64 v20; // [rsp+B0h] [rbp-C8h]
  __int128 v21; // [rsp+C0h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+E0h] [rbp-98h] BYREF
  __int128 v24; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v25; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v26[32]; // [rsp+110h] [rbp-68h] BYREF
  __int128 v27; // [rsp+130h] [rbp-48h] BYREF
  _BYTE v28[56]; // [rsp+140h] [rbp-38h] BYREF

  v20 = -2;
  if ( (unknown_libname_258(a4) & 0x4000) != 0 )
  {
    v19 = (std::locale *)std::ios_base::getloc(a4, v16);
    v16[2] = v19;
    v10 = sub_180246700(v19);
    sub_180249380(v16);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    if ( a6 != 0 )
    {
      v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_290(
                                                                                                    v10,
                                                                                                    v26);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        v18);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    }
    else
    {
      v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_257(
                                                                                                    v10,
                                                                                                    v28);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        v13);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
    }
    if ( unknown_libname_293(a4) <= 0
      || (v15 = unknown_libname_293(a4), v7 = unknown_libname_91((__int64)v14), v15 <= v7) )
    {
      v11 = 0;
    }
    else
    {
      v12 = unknown_libname_293(a4);
      v11 = v12 - unknown_libname_91((__int64)v14);
    }
    v9 = v11;
    if ( (unknown_libname_258(a4) & 0x1C0) != 0x40 )
    {
      v24 = *a3;
      *a3 = *std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(a1, &v25, &v24, a5, v11);
      v9 = 0;
    }
    v17 = unknown_libname_91((__int64)v14);
    v8 = (char *)sub_1802516D0(v14);
    v21 = *a3;
    *a3 = *std::num_put<char,std::ostreambuf_iterator<char>>::_Put(a1, &v27, &v21, v8, v17);
    std::ios_base::width(a4, 0);
    v22 = *a3;
    std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(a1, a2, &v22, a5, v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    return a2;
  }
  else
  {
    v23 = *a3;
    (*(void (__fastcall **)(__int64, _OWORD *, __int128 *, std::ios_base *, char, _DWORD))(*(_QWORD *)a1 + 72LL))(
      a1,
      a2,
      &v23,
      a4,
      a5,
      a6);
    return a2;
  }
}
