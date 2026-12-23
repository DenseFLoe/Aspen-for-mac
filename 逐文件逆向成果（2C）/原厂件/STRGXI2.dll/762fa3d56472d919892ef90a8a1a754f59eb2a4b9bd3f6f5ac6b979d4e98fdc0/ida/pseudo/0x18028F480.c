// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028F480(__int64 a1, char a2)
{
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h] BYREF
  int v5; // [rsp+2Ch] [rbp-3Ch] BYREF
  std::streambuf *v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  _QWORD v9[4]; // [rsp+48h] [rbp-20h] BYREF

  v8 = -2;
  v3 = 0;
  sub_1802488C0((__int64)v9, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v9) != 0 )
  {
    try
    {
      v6 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      v4 = std::streambuf::sputc(v6, a2);
      v5 = sub_180253450();
      if ( std::char_traits<char>::eq_int_type(&v5, &v4) )
        v3 = 4;
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
    }
  }
  else
  {
    v3 = 4;
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v3, false);
  v7 = a1;
  sub_180249410(v9);
  return v7;
}
