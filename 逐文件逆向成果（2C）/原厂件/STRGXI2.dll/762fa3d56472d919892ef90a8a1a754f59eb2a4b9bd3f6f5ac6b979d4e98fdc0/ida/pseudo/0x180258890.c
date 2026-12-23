__int64 __fastcall std::streambuf::xsgetn(std::streambuf *this, char *a2, __int64 a3)
{
  const void *v3; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v8 = 0;
  while ( a3 > 0 )
  {
    v7 = unknown_libname_197((__int64)this);
    if ( v7 <= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)this + 56LL))(this);
      v6 = sub_180253450();
      if ( std::char_traits<char>::eq_int_type(&v6, &v5) )
        return v8;
      *a2++ = unknown_libname_288((unsigned __int8 *)&v5);
      ++v8;
      --a3;
    }
    else
    {
      if ( a3 < v7 )
        v7 = a3;
      v3 = (const void *)unknown_libname_260((__int64)this);
      unknown_libname_84(a2, v3, v7);
      a2 += v7;
      v8 += v7;
      a3 -= v7;
      unknown_libname_259((__int64)this, v7);
    }
  }
  return v8;
}
