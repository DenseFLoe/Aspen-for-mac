__int64 _crtGetTickCount64()
{
  if ( _security_cookie != qword_18057C3B0 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C3B0))();
  else
    return GetTickCount();
}
