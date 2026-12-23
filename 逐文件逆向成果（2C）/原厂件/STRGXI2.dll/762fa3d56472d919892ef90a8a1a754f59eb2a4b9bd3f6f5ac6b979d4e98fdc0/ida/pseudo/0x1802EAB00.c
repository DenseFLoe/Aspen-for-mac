// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802EAB00(int a1, char *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  char v7; // [rsp+30h] [rbp-1E8h]
  char *v8; // [rsp+38h] [rbp-1E0h]
  char v9; // [rsp+40h] [rbp-1D8h]
  int v10; // [rsp+44h] [rbp-1D4h]
  int v11; // [rsp+44h] [rbp-1D4h]
  char v12; // [rsp+49h] [rbp-1CFh]
  int v13; // [rsp+4Ch] [rbp-1CCh]
  __int64 v14; // [rsp+50h] [rbp-1C8h]
  __int64 v15; // [rsp+68h] [rbp-1B0h]
  __int64 v16; // [rsp+68h] [rbp-1B0h]
  char *v17; // [rsp+70h] [rbp-1A8h]
  _BYTE *i; // [rsp+88h] [rbp-190h]
  _BYTE *j; // [rsp+98h] [rbp-180h]
  const std::locale::facet *v20; // [rsp+A8h] [rbp-170h]
  _BYTE *k; // [rsp+B8h] [rbp-160h]
  _BYTE *m; // [rsp+C8h] [rbp-150h]
  char *v23; // [rsp+D0h] [rbp-148h]
  _BYTE *v24; // [rsp+D8h] [rbp-140h]
  int v25; // [rsp+E0h] [rbp-138h]
  char *v26; // [rsp+E8h] [rbp-130h]
  char *v27; // [rsp+F0h] [rbp-128h]
  char *v28; // [rsp+F8h] [rbp-120h]
  _BYTE *v29; // [rsp+100h] [rbp-118h]
  _BYTE *v30; // [rsp+110h] [rbp-108h]
  const std::locale::facet *v31; // [rsp+120h] [rbp-F8h]
  __int64 v32; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+148h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+150h] [rbp-C8h]
  std::locale *v35; // [rsp+158h] [rbp-C0h]
  __int64 v36; // [rsp+160h] [rbp-B8h]
  std::locale *v37; // [rsp+168h] [rbp-B0h]
  __int64 v38; // [rsp+170h] [rbp-A8h]
  __int64 v39; // [rsp+1A8h] [rbp-70h]
  _QWORD v40[3]; // [rsp+1B8h] [rbp-60h] BYREF
  unsigned __int64 v41; // [rsp+1D0h] [rbp-48h]
  _QWORD v42[2]; // [rsp+1D8h] [rbp-40h] BYREF
  __int64 v43; // [rsp+1E8h] [rbp-30h]
  unsigned __int64 v44; // [rsp+1F0h] [rbp-28h]
  _BYTE v45[16]; // [rsp+1F8h] [rbp-20h] BYREF

  v39 = -2;
  if ( (*(_DWORD *)(a5 + 24) & 0x3000) == 0x3000 )
    return sub_1802EBC10(a1, (_DWORD)a2, a3, a4, a5, a6);
  v35 = std::ios_base::getloc(a5, (std::locale *)&v33);
  v20 = sub_180246700(v35);
  sub_180249380(&v33);
  unknown_libname_261((__int64)v20, (__int64)v42);
  v8 = a2;
  v9 = 0;
  v37 = std::ios_base::getloc(a5, (std::locale *)&v32);
  v31 = sub_1802464E0(v37);
  sub_180249380(&v32);
  v34 = *(_QWORD *)v31;
  (*(void (__fastcall **)(const std::locale::facet *, const char *, char *, _BYTE *))(v34 + 56))(
    v31,
    "0123456789-+Ee",
    "",
    v45);
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v45[11] )
    {
      *a2 = 43;
      v8 = a2 + 1;
      sub_1802ED880(a3);
    }
    else
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) == v45[10] )
      {
        *a2 = 45;
        v8 = a2 + 1;
        sub_1802ED880(a3);
      }
    }
  }
  v7 = 0;
  v10 = 0;
  v13 = 0;
  if ( v44 < 0x10 )
    v27 = (char *)v42;
  else
    v27 = (char *)v42[0];
  v17 = v27;
  if ( *v27 == 127 || *v27 <= 0 )
  {
    while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      for ( i = v45; *i != 0 && *i != *(_BYTE *)(a3 + 9); ++i )
        ;
      v15 = i - v45;
      if ( (unsigned __int64)(i - v45) >= 0xA )
        break;
      if ( v10 < 36 )
      {
        if ( v15 != 0 || v10 != 0 )
        {
          *v8++ = a0123456789Ee[v15];
          ++v10;
        }
      }
      else
      {
        ++v13;
      }
      v7 = 1;
      sub_1802ED880(a3);
    }
  }
  else
  {
    v36 = v43;
    if ( v43 != 0 )
      v12 = (*(__int64 (__fastcall **)(const std::locale::facet *))(*(_QWORD *)v20 + 32LL))(v20);
    else
      v12 = 0;
    v40[2] = 0;
    v41 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 0, 0);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
      1u,
      0);
    v14 = 0;
    while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      for ( j = v45; *j != 0 && *j != *(_BYTE *)(a3 + 9); ++j )
        ;
      v16 = j - v45;
      if ( (unsigned __int64)(j - v45) >= 0xA )
      {
        if ( v41 < 0x10 )
          v24 = v40;
        else
          v24 = (_BYTE *)v40[0];
        if ( v24[v14] == 0 || v12 == 0 )
          break;
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) != v12 )
          break;
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          1u,
          0);
        ++v14;
      }
      else
      {
        v7 = 1;
        if ( v10 < 36 )
        {
          if ( v16 != 0 || v10 != 0 )
          {
            *v8++ = a0123456789Ee[v16];
            ++v10;
          }
        }
        else
        {
          ++v13;
        }
        if ( v41 < 0x10 )
          v30 = v40;
        else
          v30 = (_BYTE *)v40[0];
        if ( v30[v14] != 127 )
        {
          if ( v41 < 0x10 )
            v29 = v40;
          else
            v29 = (_BYTE *)v40[0];
          ++v29[v14];
        }
      }
      sub_1802ED880(a3);
    }
    if ( v14 != 0 )
    {
      if ( v41 < 0x10 )
        v26 = (char *)v40;
      else
        v26 = (char *)v40[0];
      if ( v26[v14] <= 0 )
        v9 = 1;
      else
        ++v14;
    }
    while ( v9 == 0 && v14 != 0 && *v17 != 127 )
    {
      if ( (--v14 == 0 || (v41 < 0x10 ? (v28 = (char *)v40) : (v28 = (char *)v40[0]), *v17 == v28[v14]))
        && (v14 != 0 || (v41 < 0x10 ? (v23 = (char *)v40) : (v23 = (char *)v40[0]), *v17 >= *v23)) )
      {
        if ( v17[1] > 0 )
          ++v17;
      }
      else
      {
        v9 = 1;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 1, 0);
  }
  if ( v7 != 0 && v10 == 0 )
    *v8++ = 48;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    v25 = *(char *)(a3 + 9);
    v38 = *(_QWORD *)v20;
    if ( v25 == (*(char (__fastcall **)(const std::locale::facet *))(v38 + 24))(v20) )
    {
      *v8++ = *localeconv()->decimal_point;
      sub_1802ED880(a3);
    }
  }
  if ( v10 == 0 )
  {
    while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) != v45[0] )
        break;
      --v13;
      v7 = 1;
      sub_1802ED880(a3);
    }
    if ( v13 < 0 )
    {
      *v8++ = 48;
      ++v13;
    }
  }
  while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    for ( k = v45; *k != 0 && *k != *(_BYTE *)(a3 + 9); ++k )
      ;
    if ( (unsigned __int64)(k - v45) >= 0xA )
      break;
    if ( v10 < 36 )
    {
      *v8++ = a0123456789Ee[k - v45];
      ++v10;
    }
    v7 = 1;
    sub_1802ED880(a3);
  }
  if ( v7 != 0 && (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v45[13] )
      goto LABEL_131;
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v45[12] )
    {
LABEL_131:
      *v8++ = 101;
      sub_1802ED880(a3);
      v7 = 0;
      v11 = 0;
      if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) == v45[11] )
        {
          *v8++ = 43;
          sub_1802ED880(a3);
        }
        else
        {
          if ( *(_BYTE *)(a3 + 8) == 0 )
            sub_1802EDA90(a3);
          if ( *(char *)(a3 + 9) == v45[10] )
          {
            *v8++ = 45;
            sub_1802ED880(a3);
          }
        }
      }
      while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) != v45[0] )
          break;
        v7 = 1;
        sub_1802ED880(a3);
      }
      if ( v7 != 0 )
        *v8++ = 48;
      while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        for ( m = v45; *m != 0 && *m != *(_BYTE *)(a3 + 9); ++m )
          ;
        if ( (unsigned __int64)(m - v45) >= 0xA )
          break;
        if ( v11 < 8 )
        {
          *v8++ = a0123456789Ee[m - v45];
          ++v11;
        }
        v7 = 1;
        sub_1802ED880(a3);
      }
    }
  }
  if ( v9 != 0 || v7 == 0 )
    v8 = a2;
  *v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
  return (unsigned int)v13;
}
