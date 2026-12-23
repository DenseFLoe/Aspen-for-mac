__int64 __fastcall std::filebuf::underflow(std::filebuf *this)
{
  unsigned __int8 *v1; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+24h] [rbp-14h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( unknown_libname_260((__int64)this) != 0
    && (v5 = unknown_libname_260((__int64)this)) < (unsigned __int64)unknown_libname_253((__int64)this) )
  {
    v1 = (unsigned __int8 *)unknown_libname_260((__int64)this);
    return unknown_libname_289(v1);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(std::filebuf *))(*(_QWORD *)this + 56LL))(this);
    v4 = sub_180253450();
    if ( !std::char_traits<char>::eq_int_type(&v4, &v3) )
      (*(void (__fastcall **)(std::filebuf *, _QWORD))(*(_QWORD *)this + 32LL))(this, (unsigned int)v3);
    return (unsigned int)v3;
  }
}
