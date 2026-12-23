__int64 __fastcall std::streambuf::xsputn(std::streambuf *this, char *a2, __int64 a3)
{
  void *v3; // rax
  unsigned int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  v9 = 0;
  while ( a3 > 0 )
  {
    v8 = unknown_libname_216((__int64)this);
    if ( v8 <= 0 )
    {
      v4 = unknown_libname_289((unsigned __int8 *)a2);
      v10 = *(_QWORD *)this;
      v6 = (*(__int64 (__fastcall **)(std::streambuf *, _QWORD))(v10 + 24))(this, v4);
      v7 = sub_180253450();
      if ( std::char_traits<char>::eq_int_type(&v7, &v6) )
        return v9;
      ++a2;
      ++v9;
      --a3;
    }
    else
    {
      if ( a3 < v8 )
        v8 = a3;
      v3 = (void *)unknown_libname_269((__int64)this);
      unknown_libname_84(v3, a2, v8);
      a2 += v8;
      v9 += v8;
      a3 -= v8;
      unknown_libname_268((__int64)this, v8);
    }
  }
  return v9;
}
