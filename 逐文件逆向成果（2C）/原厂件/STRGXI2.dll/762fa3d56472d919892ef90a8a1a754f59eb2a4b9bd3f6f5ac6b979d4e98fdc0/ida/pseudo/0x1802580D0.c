__int64 __fastcall std::streambuf::sputc(std::streambuf *this, char a2)
{
  unsigned int v2; // eax
  _BYTE *v5; // [rsp+28h] [rbp-20h]
  char v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( unknown_libname_216((__int64)this) <= 0 )
  {
    v2 = unknown_libname_289(&v7);
    return (unsigned int)(*(__int64 (__fastcall **)(std::streambuf *, _QWORD))(*(_QWORD *)this + 24LL))(this, v2);
  }
  else
  {
    v5 = (_BYTE *)unknown_libname_217((__int64)this);
    *v5 = v7;
    return (unsigned int)unknown_libname_289(v5);
  }
}
