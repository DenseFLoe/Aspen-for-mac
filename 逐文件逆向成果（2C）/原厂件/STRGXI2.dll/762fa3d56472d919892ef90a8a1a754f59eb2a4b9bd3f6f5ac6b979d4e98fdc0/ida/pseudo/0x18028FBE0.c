__int64 __fastcall std::filebuf::sync(std::filebuf *this)
{
  unsigned int v1; // eax
  int v4; // [rsp+24h] [rbp-24h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  if ( *((_QWORD *)this + 18) == 0 )
    return 0;
  v1 = sub_180253450();
  v6 = *(_QWORD *)this;
  v4 = (*(__int64 (__fastcall **)(std::filebuf *, _QWORD))(v6 + 24))(this, v1);
  v5 = sub_180253450();
  if ( std::char_traits<char>::eq_int_type(&v5, &v4) || fflush(*((FILE **)this + 18)) >= 0 )
    return 0;
  else
    return (unsigned int)-1;
}
