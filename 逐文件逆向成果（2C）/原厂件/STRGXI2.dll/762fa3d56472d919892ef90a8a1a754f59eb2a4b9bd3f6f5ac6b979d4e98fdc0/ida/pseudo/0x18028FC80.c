// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028FC80(__int64 a1)
{
  unsigned __int8 *v1; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  const void *v12; // rax
  unsigned __int8 Destination; // [rsp+40h] [rbp-B8h] BYREF
  char v14; // [rsp+41h] [rbp-B7h] BYREF
  unsigned __int8 v15[2]; // [rsp+42h] [rbp-B6h] BYREF
  int i; // [rsp+44h] [rbp-B4h]
  int v17; // [rsp+48h] [rbp-B0h]
  int v18; // [rsp+4Ch] [rbp-ACh]
  unsigned int v20; // [rsp+54h] [rbp-A4h]
  unsigned int v21; // [rsp+58h] [rbp-A0h]
  unsigned int v22; // [rsp+5Ch] [rbp-9Ch]
  __int64 v23; // [rsp+60h] [rbp-98h] BYREF
  __int64 v24[4]; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v25; // [rsp+88h] [rbp-70h]
  __int64 v26; // [rsp+90h] [rbp-68h]
  unsigned __int8 *v27; // [rsp+98h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-58h]
  __int64 v29; // [rsp+A8h] [rbp-50h]
  __int64 v30; // [rsp+B0h] [rbp-48h]
  char *v31; // [rsp+B8h] [rbp-40h]
  __int64 v32; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-28h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-20h] BYREF
  _QWORD v36[3]; // [rsp+E0h] [rbp-18h] BYREF

  v36[1] = -2;
  if ( unknown_libname_260(a1) != 0 && (v26 = unknown_libname_260(a1)) < (unsigned __int64)unknown_libname_253(a1) )
  {
    v1 = (unsigned __int8 *)std::streambuf::_Gninc((std::streambuf *)a1);
    return unknown_libname_289(v1);
  }
  else if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    sub_18028DD40(a1);
    if ( *(_QWORD *)(a1 + 120) != 0 )
    {
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      while ( 1 )
      {
        while ( 1 )
        {
          v18 = fgetc(*(FILE **)(a1 + 144));
          if ( v18 == -1 )
          {
            v25 = sub_180253450();
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
            return v25;
          }
          std::string::append(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
            1u,
            v18);
          v31 = &v14;
          v3 = sub_180251530(v24, &v32);
          v28 = sub_18024A410((__int64)v3);
          v4 = unknown_libname_91((__int64)v24);
          v30 = v4 + v28;
          v5 = sub_180251530(v24, &v34);
          v6 = sub_18024A410((__int64)v5);
          v17 = unknown_libname_537(
                  *(_QWORD *)(a1 + 120),
                  a1 + 132,
                  v6,
                  v30,
                  (__int64)&v23,
                  (__int64)&Destination,
                  (__int64)v31,
                  (__int64)&v27);
          if ( v17 < 0 )
          {
LABEL_26:
            v21 = sub_180253450();
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
            return v21;
          }
          if ( v17 <= 1 )
            break;
          if ( v17 != 3 )
            goto LABEL_26;
          if ( unknown_libname_91((__int64)v24) != 0 )
          {
            v11 = sub_180251530(v24, &v35);
            v12 = (const void *)sub_18024A410((__int64)v11);
            memcpy_s(&Destination, 1u, v12, 1u);
            v20 = unknown_libname_289(&Destination);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
            return v20;
          }
        }
        if ( v27 != &Destination )
          break;
        v9 = sub_180251530(v24, &v33);
        v10 = sub_18024A410((__int64)v9);
        std::string::erase(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          0,
          v23 - v10);
      }
      v7 = sub_180251530(v24, v36);
      v29 = sub_18024A410((__int64)v7);
      v8 = unknown_libname_91((__int64)v24);
      for ( i = v8 + v29 - v23; i > 0; ungetc(*(char *)(v23 + i), *(FILE **)(a1 + 144)) )
        --i;
      v22 = unknown_libname_289(&Destination);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      return v22;
    }
    else
    {
      v15[0] = 0;
      if ( unknown_libname_476(v15, *(FILE **)(a1 + 144)) != 0 )
        return (unsigned int)unknown_libname_289(v15);
      else
        return (unsigned int)sub_180253450();
    }
  }
  else
  {
    return sub_180253450();
  }
}
