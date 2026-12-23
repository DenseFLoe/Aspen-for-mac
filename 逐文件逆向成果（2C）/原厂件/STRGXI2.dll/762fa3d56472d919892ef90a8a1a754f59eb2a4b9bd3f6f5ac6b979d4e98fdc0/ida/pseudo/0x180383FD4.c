LPVOID __fastcall _crtFlsGetValue(DWORD a1)
{
  if ( _security_cookie != qword_18057C2D0 )
    return (LPVOID)((__int64 (*)(void))(_security_cookie ^ qword_18057C2D0))();
  else
    return TlsGetValue(a1);
}
