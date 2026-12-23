DWORD sub_180383F9C()
{
  if ( _security_cookie != qword_18057C2C0 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C2C0))();
  else
    return TlsAlloc();
}
