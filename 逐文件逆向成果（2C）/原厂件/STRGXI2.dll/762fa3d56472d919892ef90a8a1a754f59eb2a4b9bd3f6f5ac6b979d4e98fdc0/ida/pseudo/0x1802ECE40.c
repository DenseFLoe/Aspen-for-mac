// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802ECE40(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int16 a5, std::locale *a6)
{
  char v7; // [rsp+20h] [rbp-188h]
  char v8; // [rsp+21h] [rbp-187h]
  char v9; // [rsp+22h] [rbp-186h]
  unsigned int v10; // [rsp+24h] [rbp-184h]
  _BYTE *v11; // [rsp+28h] [rbp-180h]
  __int64 v12; // [rsp+30h] [rbp-178h]
  char *v13; // [rsp+40h] [rbp-168h]
  int v14; // [rsp+48h] [rbp-160h]
  int v15; // [rsp+50h] [rbp-158h]
  int v16; // [rsp+54h] [rbp-154h]
  int v17; // [rsp+58h] [rbp-150h]
  int v18; // [rsp+64h] [rbp-144h]
  _BYTE *i; // [rsp+68h] [rbp-140h]
  const std::locale::facet *v20; // [rsp+70h] [rbp-138h]
  char *v21; // [rsp+78h] [rbp-130h]
  char *v22; // [rsp+88h] [rbp-120h]
  _BYTE *v23; // [rsp+90h] [rbp-118h]
  char *v24; // [rsp+98h] [rbp-110h]
  char *v25; // [rsp+A0h] [rbp-108h]
  _BYTE *v26; // [rsp+A8h] [rbp-100h]
  _BYTE *v27; // [rsp+B0h] [rbp-F8h]
  const std::locale::facet *v28; // [rsp+B8h] [rbp-F0h]
  __int64 v29; // [rsp+128h] [rbp-80h]
  _QWORD v30[3]; // [rsp+130h] [rbp-78h] BYREF
  unsigned __int64 v31; // [rsp+148h] [rbp-60h]
  _QWORD v32[4]; // [rsp+150h] [rbp-58h] BYREF
  _BYTE v33[32]; // [rsp+170h] [rbp-38h] BYREF
  int v37; // [rsp+1D0h] [rbp+28h]

  HIBYTE(v29) = -1;
  v20 = sub_180246700(a6);
  unknown_libname_261((__int64)v20, (__int64)v32);
  if ( v32[2] != 0 )
    v9 = (*(__int64 (__fastcall **)(const std::locale::facet *))(*(_QWORD *)v20 + 32LL))(v20);
  else
    v9 = 0;
  v28 = sub_1802464E0(a6);
  (*(void (__fastcall **)(const std::locale::facet *, const char *, char *, _BYTE *))(*(_QWORD *)v28 + 56LL))(
    v28,
    "0123456789ABCDEFabcdef-+Xx",
    "",
    v33);
  v11 = a2;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v33[23] )
    {
      *a2 = 43;
      v11 = a2 + 1;
      sub_1802ED880(a3);
    }
    else
    {
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) == v33[22] )
      {
        *a2 = 45;
        v11 = a2 + 1;
        sub_1802ED880(a3);
      }
    }
  }
  v37 = a5 & 0xE00;
  if ( v37 == 1024 )
  {
    v14 = 8;
  }
  else
  {
    if ( v37 == 2048 )
    {
      v15 = 16;
    }
    else
    {
      if ( v37 != 0 )
        v17 = 10;
      else
        v17 = 0;
      v15 = v17;
    }
    v14 = v15;
  }
  v10 = v14;
  v7 = 0;
  v8 = 0;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    if ( *(char *)(a3 + 9) == v33[0] )
    {
      v7 = 1;
      sub_1802ED880(a3);
      if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
        goto LABEL_36;
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) != v33[25] )
      {
        if ( *(_BYTE *)(a3 + 8) == 0 )
          sub_1802EDA90(a3);
        if ( *(char *)(a3 + 9) != v33[24] )
          goto LABEL_36;
      }
      if ( v14 == 0 || v14 == 16 )
      {
        v10 = 16;
        v7 = 0;
        sub_1802ED880(a3);
      }
      else
      {
LABEL_36:
        if ( v14 == 0 )
          v10 = 8;
      }
    }
  }
  if ( v10 == 0 || v10 == 10 )
  {
    v18 = 10;
  }
  else
  {
    if ( v10 == 8 )
      v16 = 8;
    else
      v16 = 22;
    v18 = v16;
  }
  v30[2] = 0;
  v31 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 0, 0);
  std::string::assign((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1u, v7);
  v12 = 0;
  while ( (unsigned __int8)sub_1802EF000(a3, a4) == 0 )
  {
    if ( *(_BYTE *)(a3 + 8) == 0 )
      sub_1802EDA90(a3);
    for ( i = v33; *i != 0 && *i != *(_BYTE *)(a3 + 9); ++i )
      ;
    if ( i - v33 >= (unsigned __int64)v18 )
    {
      if ( v31 < 0x10 )
        v26 = v30;
      else
        v26 = (_BYTE *)v30[0];
      if ( v26[v12] == 0 || v9 == 0 )
        break;
      if ( *(_BYTE *)(a3 + 8) == 0 )
        sub_1802EDA90(a3);
      if ( *(char *)(a3 + 9) != v9 )
        break;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        1u,
        0);
      ++v12;
    }
    else
    {
      *v11 = a0123456789abcd_3[i - v33];
      if ( (v8 != 0 || *v11 != 48) && v11 < a2 + 31 )
      {
        ++v11;
        v8 = 1;
      }
      v7 = 1;
      if ( v31 < 0x10 )
        v27 = v30;
      else
        v27 = (_BYTE *)v30[0];
      if ( v27[v12] != 127 )
      {
        if ( v31 < 0x10 )
          v23 = v30;
        else
          v23 = (_BYTE *)v30[0];
        ++v23[v12];
      }
    }
    sub_1802ED880(a3);
  }
  if ( v12 != 0 )
  {
    if ( v31 < 0x10 )
      v25 = (char *)v30;
    else
      v25 = (char *)v30[0];
    if ( v25[v12] <= 0 )
      v7 = 0;
    else
      ++v12;
  }
  if ( v32[3] < 0x10u )
    v21 = (char *)v32;
  else
    v21 = (char *)v32[0];
  v13 = v21;
  while ( v7 != 0 && v12 != 0 && *v13 != 127 )
  {
    if ( (--v12 == 0 || (v31 < 0x10 ? (v22 = (char *)v30) : (v22 = (char *)v30[0]), *v13 == v22[v12]))
      && (v12 != 0 || (v31 < 0x10 ? (v24 = (char *)v30) : (v24 = (char *)v30[0]), *v13 >= *v24)) )
    {
      if ( v13[1] > 0 )
        ++v13;
    }
    else
    {
      v7 = 0;
    }
  }
  if ( v7 == 0 || v8 != 0 )
  {
    if ( v7 == 0 )
      v11 = a2;
  }
  else
  {
    *v11++ = 48;
  }
  *v11 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, 1, 0);
  return v10;
}
