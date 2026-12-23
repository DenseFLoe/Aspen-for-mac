// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18024EB50(
        int a1,
        __int64 a2,
        _OWORD *a3,
        std::ios_base *a4,
        unsigned __int8 a5,
        const char *a6,
        unsigned __int64 a7)
{
  char *v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  char v12; // [rsp+30h] [rbp-1B8h]
  __int64 v13; // [rsp+38h] [rbp-1B0h]
  char *v14; // [rsp+40h] [rbp-1A8h]
  int v15; // [rsp+48h] [rbp-1A0h]
  __int64 v16; // [rsp+50h] [rbp-198h]
  BOOL v17; // [rsp+58h] [rbp-190h]
  const std::locale::facet *v18; // [rsp+60h] [rbp-188h]
  __int64 v19; // [rsp+68h] [rbp-180h]
  __int64 v20[4]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v21; // [rsp+90h] [rbp-158h]
  std::locale *v22; // [rsp+98h] [rbp-150h]
  std::locale *v23; // [rsp+A0h] [rbp-148h]
  __int64 v24; // [rsp+A8h] [rbp-140h] BYREF
  std::locale *v25; // [rsp+B0h] [rbp-138h]
  std::locale *v26; // [rsp+B8h] [rbp-130h]
  std::ctype<char> *v27; // [rsp+C0h] [rbp-128h]
  _QWORD v28[13]; // [rsp+C8h] [rbp-120h] BYREF
  __int128 v29; // [rsp+130h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v31[4]; // [rsp+150h] [rbp-98h] BYREF
  char v32; // [rsp+170h] [rbp-78h] BYREF
  char v33; // [rsp+180h] [rbp-68h] BYREF
  char v34; // [rsp+190h] [rbp-58h] BYREF
  char v35; // [rsp+1A0h] [rbp-48h] BYREF
  char v36; // [rsp+1B0h] [rbp-38h] BYREF
  char v37; // [rsp+1C0h] [rbp-28h] BYREF
  unsigned __int64 v42; // [rsp+220h] [rbp+38h]

  v28[11] = -2;
  v17 = a7 != 0 && (*a6 == 43 || *a6 == 45);
  v13 = v17;
  if ( (unknown_libname_258(a4) & 0xE00) == 0x800
    && v17 + 2LL <= a7
    && a6[v17] == 48
    && (a6[v17 + 1] == 120 || a6[v17 + 1] == 88) )
  {
    v13 = v17 + 2LL;
  }
  v26 = (std::locale *)std::ios_base::getloc(a4, v28);
  v23 = v26;
  v27 = sub_1802464E0(v26);
  sub_180249380(v28);
  std::string::string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, a7, 0);
  v7 = (char *)sub_18024A1B0(v20, 0);
  std::ctype<char>::widen(v27, a6, &a6[a7], v7);
  v25 = (std::locale *)std::ios_base::getloc(a4, &v24);
  v22 = v25;
  v18 = sub_180246700(v25);
  sub_180249380(&v24);
  unknown_libname_261(v18, v31);
  v14 = (char *)sub_18024A1E0(v31, 0);
  if ( *v14 != 127 && *v14 > 0 )
  {
    v12 = unknown_libname_286(v18);
    while ( *v14 != 127 && *v14 > 0 && *v14 < a7 - v13 )
    {
      a7 -= *v14;
      std::string::insert(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        a7,
        1u,
        v12);
      if ( v14[1] > 0 )
        ++v14;
    }
  }
  v42 = unknown_libname_91((__int64)v20);
  if ( unknown_libname_293(a4) <= 0 || unknown_libname_293(a4) <= v42 )
    v19 = 0;
  else
    v19 = unknown_libname_293(a4) - v42;
  v16 = v19;
  v15 = unknown_libname_258(a4) & 0x1C0;
  if ( v15 == 64 || v15 == 256 )
  {
    v9 = sub_18024A1B0(v20, 0);
    if ( v15 == 256 )
    {
      *(_OWORD *)&v28[7] = *a3;
      *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                         a1,
                         (unsigned int)&v37,
                         (unsigned int)&v28[7],
                         v9,
                         v13);
      *(_OWORD *)&v28[1] = *a3;
      *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(
                         a1,
                         (unsigned int)&v34,
                         (unsigned int)&v28[1],
                         a5,
                         v19);
      v16 = 0;
    }
    else
    {
      *(_OWORD *)&v28[3] = *a3;
      *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                         a1,
                         (unsigned int)&v36,
                         (unsigned int)&v28[3],
                         v9,
                         v13);
    }
  }
  else
  {
    v29 = *a3;
    *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(
                       a1,
                       (unsigned int)&v32,
                       (unsigned int)&v29,
                       a5,
                       v19);
    v16 = 0;
    v8 = sub_18024A1B0(v20, 0);
    v30 = *a3;
    *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                       a1,
                       (unsigned int)&v35,
                       (unsigned int)&v30,
                       v8,
                       v13);
  }
  v21 = v42 - v13;
  v10 = sub_18024A1B0(v20, v13);
  *(_OWORD *)&v28[5] = *a3;
  *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                     a1,
                     (unsigned int)&v33,
                     (unsigned int)&v28[5],
                     v10,
                     v21);
  std::ios_base::width(a4, 0);
  *(_OWORD *)&v28[9] = *a3;
  std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(a1, a2, (unsigned int)&v28[9], a5, v16);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  return a2;
}
