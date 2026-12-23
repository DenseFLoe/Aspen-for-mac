// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18024CE60(
        int a1,
        __int64 a2,
        __int128 *a3,
        std::ios_base *a4,
        unsigned __int8 a5,
        const char *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  char *v10; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  char v16; // [rsp+30h] [rbp-1E8h]
  char v17; // [rsp+31h] [rbp-1E7h]
  char v18; // [rsp+32h] [rbp-1E6h]
  __int64 v19; // [rsp+38h] [rbp-1E0h]
  char v20[8]; // [rsp+40h] [rbp-1D8h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-1D0h]
  char *v22; // [rsp+50h] [rbp-1C8h]
  int v23; // [rsp+58h] [rbp-1C0h]
  unsigned __int64 v24; // [rsp+60h] [rbp-1B8h]
  __int64 v25; // [rsp+68h] [rbp-1B0h]
  BOOL v26; // [rsp+70h] [rbp-1A8h]
  unsigned __int64 v27; // [rsp+78h] [rbp-1A0h]
  const std::locale::facet *v28; // [rsp+80h] [rbp-198h]
  __int64 v29[4]; // [rsp+88h] [rbp-190h] BYREF
  std::ctype<char> *v30; // [rsp+A8h] [rbp-170h]
  __int64 v31; // [rsp+B0h] [rbp-168h]
  char *Control; // [rsp+B8h] [rbp-160h]
  std::locale *v33; // [rsp+C0h] [rbp-158h]
  std::locale *v34; // [rsp+C8h] [rbp-150h]
  __int64 v35; // [rsp+D0h] [rbp-148h] BYREF
  std::locale *v36; // [rsp+D8h] [rbp-140h]
  __int64 v37; // [rsp+E0h] [rbp-138h]
  std::locale *v38; // [rsp+E8h] [rbp-130h]
  _OWORD v39[2]; // [rsp+F0h] [rbp-128h] BYREF
  __int64 v40; // [rsp+110h] [rbp-108h]
  __int128 v41; // [rsp+120h] [rbp-F8h] BYREF
  __int128 v42; // [rsp+130h] [rbp-E8h] BYREF
  __int128 v43; // [rsp+140h] [rbp-D8h] BYREF
  __int128 v44; // [rsp+150h] [rbp-C8h] BYREF
  __int128 v45; // [rsp+160h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+170h] [rbp-A8h] BYREF
  __int64 v47[4]; // [rsp+180h] [rbp-98h] BYREF
  char v48; // [rsp+1A0h] [rbp-78h] BYREF
  char v49; // [rsp+1B0h] [rbp-68h] BYREF
  char v50; // [rsp+1C0h] [rbp-58h] BYREF
  char v51; // [rsp+1D0h] [rbp-48h] BYREF
  char v52; // [rsp+1E0h] [rbp-38h] BYREF
  char v53; // [rsp+1F0h] [rbp-28h] BYREF
  unsigned __int64 v58; // [rsp+268h] [rbp+50h]

  v40 = -2;
  v26 = a10 != 0 && (*a6 == 43 || *a6 == 45);
  v19 = v26;
  if ( (unknown_libname_258(a4) & 0x3000) == 0x3000 )
  {
    Control = "pP";
    if ( v26 + 2LL <= a10 && a6[v26] == 48 && (a6[v26 + 1] == 120 || a6[v26 + 1] == 88) )
      v19 = v26 + 2LL;
  }
  else
  {
    Control = "eE";
  }
  v27 = strcspn(a6, Control);
  strcpy(v20, ".");
  v20[0] = *localeconv()->decimal_point;
  v24 = strcspn(a6, v20);
  v36 = (std::locale *)std::ios_base::getloc(a4, v39);
  v38 = v36;
  v30 = sub_1802464E0(v36);
  sub_180249380(v39);
  v16 = std::ctype<char>::widen(v30, 48);
  std::string::string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, a10, 0);
  v10 = (char *)sub_18024A1B0(v29, 0);
  std::ctype<char>::widen(v30, a6, &a6[a10], v10);
  v33 = (std::locale *)std::ios_base::getloc(a4, &v35);
  v34 = v33;
  v28 = sub_180246700(v33);
  sub_180249380(&v35);
  unknown_libname_261(v28, v47);
  v17 = unknown_libname_286(v28);
  v21 = a7;
  if ( v24 == a10 )
  {
    v21 += v27;
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
      v27,
      a7,
      v16);
  }
  else
  {
    v21 += v24;
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
      v27,
      a9,
      v16);
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
      v24 + 1,
      a8,
      v16);
    v18 = unknown_libname_245(v28);
    *(_BYTE *)sub_18024A1B0(v29, v24) = v18;
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
      v24,
      a7,
      v16);
  }
  v22 = (char *)sub_18024A1E0(v47, 0);
  while ( *v22 != 127 && *v22 > 0 && *v22 < v21 - v19 )
  {
    v21 -= *v22;
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
      v21,
      1u,
      v17);
    if ( v22[1] > 0 )
      ++v22;
  }
  v58 = unknown_libname_91((__int64)v29);
  if ( unknown_libname_293(a4) <= 0 || unknown_libname_293(a4) <= v58 )
    v31 = 0;
  else
    v31 = unknown_libname_293(a4) - v58;
  v25 = v31;
  v23 = unknown_libname_258(a4) & 0x1C0;
  if ( v23 == 64 || v23 == 256 )
  {
    if ( v23 == 256 )
    {
      v12 = sub_18024A1B0(v29, 0);
      v42 = *a3;
      *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                         a1,
                         (unsigned int)&v53,
                         (unsigned int)&v42,
                         v12,
                         v19);
      v44 = *a3;
      *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(
                         a1,
                         (unsigned int)&v50,
                         (unsigned int)&v44,
                         a5,
                         v25);
      v25 = 0;
    }
    else
    {
      v13 = sub_18024A1B0(v29, 0);
      v39[1] = *a3;
      *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                         a1,
                         (unsigned int)&v52,
                         (unsigned int)&v39[1],
                         v13,
                         v19);
    }
  }
  else
  {
    v45 = *a3;
    *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(
                       a1,
                       (unsigned int)&v48,
                       (unsigned int)&v45,
                       a5,
                       v25);
    v25 = 0;
    v11 = sub_18024A1B0(v29, 0);
    v46 = *a3;
    *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                       a1,
                       (unsigned int)&v51,
                       (unsigned int)&v46,
                       v11,
                       v19);
  }
  v37 = v58 - v19;
  v14 = sub_18024A1B0(v29, v19);
  v41 = *a3;
  *a3 = *(_OWORD *)std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
                     a1,
                     (unsigned int)&v49,
                     (unsigned int)&v41,
                     v14,
                     v37);
  std::ios_base::width(a4, 0);
  v43 = *a3;
  std::num_put<char,std::ostreambuf_iterator<char>>::_Rep(a1, a2, (unsigned int)&v43, a5, v25);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
  return a2;
}
