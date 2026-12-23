// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028EEE0(__int64 a1, int a2)
{
  unsigned __int64 v3; // rax
  char v4; // al
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  const void *v12; // rax
  size_t v13; // rax
  char v14; // [rsp+40h] [rbp-B8h] BYREF
  char v15; // [rsp+41h] [rbp-B7h] BYREF
  char v16; // [rsp+42h] [rbp-B6h]
  int v17; // [rsp+44h] [rbp-B4h]
  unsigned int v18; // [rsp+48h] [rbp-B0h]
  size_t ElementCount; // [rsp+50h] [rbp-A8h]
  unsigned int v21; // [rsp+58h] [rbp-A0h]
  unsigned int v22; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v23; // [rsp+60h] [rbp-98h]
  unsigned int v24; // [rsp+64h] [rbp-94h]
  int v25; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-8Ch]
  __int64 v27[4]; // [rsp+70h] [rbp-88h] BYREF
  int v28; // [rsp+90h] [rbp-68h]
  __int64 v29; // [rsp+98h] [rbp-60h] BYREF
  unsigned __int64 v30; // [rsp+A0h] [rbp-58h]
  char *v31; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-48h]
  __int64 v33; // [rsp+B8h] [rbp-40h]
  __int64 v34; // [rsp+C0h] [rbp-38h]
  __int64 v35; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-28h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-20h] BYREF
  _QWORD v38[3]; // [rsp+E0h] [rbp-18h] BYREF
  int v40; // [rsp+108h] [rbp+10h] BYREF

  v40 = a2;
  v34 = -2;
  v25 = sub_180253450();
  if ( std::char_traits<char>::eq_int_type(&v25, &v40) )
    return std::char_traits<char>::not_eof((unsigned int *)&v40);
  if ( unknown_libname_269(a1) != 0 && (v30 = unknown_libname_269(a1), v3 = unknown_libname_255(a1), v30 < v3) )
  {
    v16 = unknown_libname_288((unsigned __int8 *)&v40);
    *(_BYTE *)unknown_libname_217(a1) = v16;
    return (unsigned int)v40;
  }
  else if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    sub_18028DD40(a1);
    if ( *(_QWORD *)(a1 + 120) != 0 )
    {
      v28 = 8;
      v14 = unknown_libname_288((unsigned __int8 *)&v40);
      std::string::string(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
        8u,
        0);
      while ( 1 )
      {
        v5 = sub_180251530(v27, v38);
        v33 = sub_18024A410((__int64)v5);
        v6 = unknown_libname_91((__int64)v27);
        v32 = v6 + v33;
        v7 = sub_180251530(v27, &v37);
        v8 = sub_18024A410((__int64)v7);
        v17 = unknown_libname_539(
                *(_QWORD *)(a1 + 120),
                a1 + 132,
                (__int64)&v14,
                (__int64)&v15,
                (__int64)&v31,
                v8,
                v32,
                (__int64)&v29);
        if ( v17 < 0 )
          goto LABEL_32;
        if ( v17 > 1 )
          break;
        v9 = sub_180251530(v27, &v35);
        v10 = sub_18024A410((__int64)v9);
        ElementCount = v29 - v10;
        if ( v29 != v10 )
        {
          v11 = sub_180251530(v27, &v36);
          v12 = (const void *)sub_18024A410((__int64)v11);
          v13 = fwrite(v12, 1u, ElementCount, *(FILE **)(a1 + 144));
          if ( ElementCount != v13 )
          {
            v21 = sub_180253450();
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
            return v21;
          }
        }
        *(_BYTE *)(a1 + 129) = 1;
        if ( v31 != &v14 )
        {
          v26 = v40;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
          return v26;
        }
        if ( ElementCount == 0 )
        {
          if ( (unsigned __int64)unknown_libname_91((__int64)v27) >= 0x20 )
          {
            v24 = sub_180253450();
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
            return v24;
          }
          std::string::append(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
            8u,
            0);
        }
      }
      if ( v17 != 3 )
      {
LABEL_32:
        v23 = sub_180253450();
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
        return v23;
      }
      if ( std::_Fputc<char>(v14, *(_iobuf **)(a1 + 144)) )
        v18 = v40;
      else
        v18 = sub_180253450();
      v22 = v18;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
      return v22;
    }
    else
    {
      v4 = unknown_libname_288((unsigned __int8 *)&v40);
      if ( std::_Fputc<char>(v4, *(_iobuf **)(a1 + 144)) )
        return (unsigned int)v40;
      else
        return (unsigned int)sub_180253450();
    }
  }
  else
  {
    return sub_180253450();
  }
}
