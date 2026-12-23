// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028A9C0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3)
{
  unsigned __int64 v3; // rax
  char v4; // al
  char v6; // [rsp+20h] [rbp-68h]
  int v7; // [rsp+24h] [rbp-64h]
  int i; // [rsp+28h] [rbp-60h] BYREF
  int v9; // [rsp+2Ch] [rbp-5Ch] BYREF
  int v10; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+34h] [rbp-54h]
  int v12; // [rsp+38h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  unsigned __int64 v14; // [rsp+48h] [rbp-40h]
  __int64 v15; // [rsp+50h] [rbp-38h]
  std::streambuf *v16; // [rsp+58h] [rbp-30h]
  std::streambuf *v17; // [rsp+60h] [rbp-28h]
  _BYTE v18[16]; // [rsp+68h] [rbp-20h] BYREF
  __int64 v19; // [rsp+78h] [rbp-10h]
  unsigned __int8 v22; // [rsp+A0h] [rbp+18h] BYREF

  v22 = a3;
  v19 = -2;
  v7 = 0;
  v6 = 0;
  LOBYTE(a3) = 1;
  sub_18028BB40(v18, a1, a3);
  if ( (unsigned __int8)unknown_libname_518(v18) != 0 )
  {
    try
    {
      sub_180237C50(a2, 0);
      v9 = unknown_libname_289(&v22);
      v17 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      v12 = std::streambuf::sgetc(v17);
      for ( i = v12; ; i = v11 )
      {
        v10 = sub_180253450();
        if ( std::char_traits<char>::eq_int_type(&v10, &i) )
        {
          v7 = 1;
          goto LABEL_13;
        }
        if ( std::char_traits<char>::eq_int_type(&i, &v9) )
        {
          v6 = 1;
          v16 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          std::streambuf::sbumpc(v16);
          goto LABEL_13;
        }
        v14 = unknown_libname_91((__int64)a2);
        v3 = sub_180237F50((__int64)a2);
        if ( v3 <= v14 )
          break;
        v4 = unknown_libname_288((unsigned __int8 *)&i);
        std::string::operator+=(a2, v4);
        v6 = 1;
        v13 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
        v11 = sub_18028FB00(v13);
      }
      v7 = 2;
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
      goto LABEL_10;
    }
LABEL_13:
    ;
  }
LABEL_10:
  if ( v6 == 0 )
    v7 |= 2u;
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v7, false);
  v15 = a1;
  sub_18028BF60(v18);
  return v15;
}
