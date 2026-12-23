// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802EBC10(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  char v7; // [rsp+20h] [rbp-1F8h]
  _BYTE *v8; // [rsp+28h] [rbp-1F0h]
  _BYTE *v9; // [rsp+28h] [rbp-1F0h]
  char *v10; // [rsp+28h] [rbp-1F0h]
  char v11; // [rsp+30h] [rbp-1E8h]
  int v12; // [rsp+34h] [rbp-1E4h]
  int v13; // [rsp+34h] [rbp-1E4h]
  char v14; // [rsp+39h] [rbp-1DFh]
  int v15; // [rsp+3Ch] [rbp-1DCh]
  __int64 v16; // [rsp+40h] [rbp-1D8h]
  __int64 v17; // [rsp+60h] [rbp-1B8h]
  __int64 v18; // [rsp+60h] [rbp-1B8h]
  char *v19; // [rsp+68h] [rbp-1B0h]
  _BYTE *j; // [rsp+70h] [rbp-1A8h]
  _BYTE *i; // [rsp+88h] [rbp-190h]
  const std::locale::facet *v22; // [rsp+A0h] [rbp-178h]
  _BYTE *k; // [rsp+B0h] [rbp-168h]
  _BYTE *m; // [rsp+C0h] [rbp-158h]
  char *v25; // [rsp+C8h] [rbp-150h]
  _BYTE *v26; // [rsp+D0h] [rbp-148h]
  char *v27; // [rsp+D8h] [rbp-140h]
  char *v28; // [rsp+E0h] [rbp-138h]
  char *v29; // [rsp+E8h] [rbp-130h]
  _BYTE *v30; // [rsp+F0h] [rbp-128h]
  _BYTE *v31; // [rsp+100h] [rbp-118h]
  int v32; // [rsp+108h] [rbp-110h]
  const std::locale::facet *v33; // [rsp+110h] [rbp-108h]
  __int64 v34; // [rsp+130h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+138h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+140h] [rbp-D8h]
  std::locale *v37; // [rsp+148h] [rbp-D0h]
  __int64 v38; // [rsp+150h] [rbp-C8h]
  std::locale *v39; // [rsp+158h] [rbp-C0h]
  __int64 v40; // [rsp+160h] [rbp-B8h]
  __int64 v41; // [rsp+198h] [rbp-80h]
  _QWORD v42[3]; // [rsp+1A8h] [rbp-70h] BYREF
  unsigned __int64 v43; // [rsp+1C0h] [rbp-58h]
  _QWORD v44[2]; // [rsp+1C8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+1D8h] [rbp-40h]
  unsigned __int64 v46; // [rsp+1E0h] [rbp-38h]
  _BYTE v47[32]; // [rsp+1E8h] [rbp-30h] BYREF

  v41 = -2;
  v37 = std::ios_base::getloc(a5, (std::locale *)&v35);
  v22 = sub_180246700(v37);
  sub_180249380(&v35);
  unknown_libname_261((__int64)v22, (__int64)v44);
  v39 = std::ios_base::getloc(a5, (std::locale *)&v34);
  v33 = sub_1802464E0(v39);
  sub_180249380(&v34);
  v36 = *(_QWORD *)v33;
  (*(void (__fastcall **)(const std::locale::facet *, const char *, char *, _BYTE *))(v36 + 56))(
    v33,
    "0123456789ABCDEFabcdef-+XxPp",
    "",
    v47);
  v8 = a2;
  v11 = 0;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v47[23] )
    {
      *a2 = 43;
      v8 = a2 + 1;
      sub_1802ED880(a3);
    }
    else
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) == v47[22] )
      {
        *a2 = 45;
        v8 = a2 + 1;
        sub_1802ED880(a3);
      }
    }
  }
  *v8 = 48;
  v9 = v8 + 1;
  *v9 = 120;
  v10 = v9 + 1;
  v7 = 0;
  v12 = 0;
  v15 = 0;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v47[0] )
    {
      sub_1802ED880(a3);
      if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
        goto LABEL_23;
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) == v47[25] )
        goto LABEL_22;
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) == v47[24] )
LABEL_22:
        sub_1802ED880(a3);
      else
LABEL_23:
        v7 = 1;
    }
  }
  if ( v46 < 0x10 )
    v28 = (char *)v44;
  else
    v28 = (char *)v44[0];
  v19 = v28;
  if ( *v28 == 127 || *v28 <= 0 )
  {
    while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      for ( i = v47; *i != 0 && *i != *(_BYTE *)(a3 + 9); ++i )
        ;
      v17 = i - v47;
      if ( (unsigned __int64)(i - v47) >= 0x16 )
        break;
      if ( v12 < 36 )
      {
        if ( v17 != 0 || v12 != 0 )
        {
          *v10++ = a0123456789abcd_2[v17];
          ++v12;
        }
      }
      else
      {
        ++v15;
      }
      v7 = 1;
      sub_1802ED880(a3);
    }
  }
  else
  {
    v38 = v45;
    if ( v45 != 0 )
      v14 = (*(__int64 (__fastcall **)(const std::locale::facet *))(*(_QWORD *)v22 + 32LL))(v22);
    else
      v14 = 0;
    v42[2] = 0;
    v43 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 0, 0);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
      1u,
      0);
    v16 = 0;
    while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      for ( j = v47; *j != 0 && *j != *(_BYTE *)(a3 + 9); ++j )
        ;
      v18 = j - v47;
      if ( (unsigned __int64)(j - v47) >= 0x16 )
      {
        if ( v43 < 0x10 )
          v26 = v42;
        else
          v26 = (_BYTE *)v42[0];
        if ( v26[v16] == 0 || v14 == 0 )
          break;
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) != v14 )
          break;
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          1u,
          0);
        ++v16;
      }
      else
      {
        v7 = 1;
        if ( v12 < 36 )
        {
          if ( v18 != 0 || v12 != 0 )
          {
            *v10++ = a0123456789abcd_2[v18];
            ++v12;
          }
        }
        else
        {
          ++v15;
        }
        if ( v43 < 0x10 )
          v31 = v42;
        else
          v31 = (_BYTE *)v42[0];
        if ( v31[v16] != 127 )
        {
          if ( v43 < 0x10 )
            v30 = v42;
          else
            v30 = (_BYTE *)v42[0];
          ++v30[v16];
        }
      }
      sub_1802ED880(a3);
    }
    if ( v16 != 0 )
    {
      if ( v43 < 0x10 )
        v27 = (char *)v42;
      else
        v27 = (char *)v42[0];
      if ( v27[v16] <= 0 )
        v11 = 1;
      else
        ++v16;
    }
    while ( v11 == 0 && v16 != 0 && *v19 != 127 )
    {
      if ( (--v16 == 0 || (v43 < 0x10 ? (v29 = (char *)v42) : (v29 = (char *)v42[0]), *v19 == v29[v16]))
        && (v16 != 0 || (v43 < 0x10 ? (v25 = (char *)v42) : (v25 = (char *)v42[0]), *v19 >= *v25)) )
      {
        if ( v19[1] > 0 )
          ++v19;
      }
      else
      {
        v11 = 1;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
  }
  if ( v7 != 0 && v12 == 0 )
    *v10++ = 48;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    v32 = *(char *)(a3 + 9);
    v40 = *(_QWORD *)v22;
    if ( v32 == (*(char (__fastcall **)(const std::locale::facet *))(v40 + 24))(v22) )
    {
      *v10++ = *localeconv()->decimal_point;
      sub_1802ED880(a3);
    }
  }
  if ( v12 == 0 )
  {
    while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) != v47[0] )
        break;
      --v15;
      v7 = 1;
      sub_1802ED880(a3);
    }
    if ( v15 < 0 )
    {
      *v10++ = 48;
      ++v15;
    }
  }
  while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    for ( k = v47; *k != 0 && *k != *(_BYTE *)(a3 + 9); ++k )
      ;
    if ( (unsigned __int64)(k - v47) >= 0x16 )
      break;
    if ( v12 < 36 )
    {
      *v10++ = a0123456789abcd_2[k - v47];
      ++v12;
    }
    v7 = 1;
    sub_1802ED880(a3);
  }
  if ( v7 != 0 && (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v47[27] )
      goto LABEL_143;
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v47[26] )
    {
LABEL_143:
      *v10++ = 112;
      sub_1802ED880(a3);
      v7 = 0;
      v13 = 0;
      if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) == v47[23] )
        {
          *v10++ = 43;
          sub_1802ED880(a3);
        }
        else
        {
          if ( *(_BYTE *)(a3 + 8) == 0 )
            sub_1802EDA90(a3);
          if ( *(char *)(a3 + 9) == v47[22] )
          {
            *v10++ = 45;
            sub_1802ED880(a3);
          }
        }
      }
      while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) != v47[0] )
          break;
        v7 = 1;
        sub_1802ED880(a3);
      }
      if ( v7 != 0 )
        *v10++ = 48;
      while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        for ( m = v47; *m != 0 && *m != *(_BYTE *)(a3 + 9); ++m )
          ;
        if ( (unsigned __int64)(m - v47) >= 0x16 )
          break;
        if ( v13 < 8 )
        {
          *v10++ = a0123456789abcd_2[m - v47];
          ++v13;
        }
        v7 = 1;
        sub_1802ED880(a3);
      }
    }
  }
  if ( v11 != 0 || v7 == 0 )
    v10 = a2;
  *v10 = 0;
  *a6 = v15;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44, 1, 0);
  return 0;
}
