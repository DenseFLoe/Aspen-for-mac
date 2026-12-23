int __fastcall _crtFlsSetValue(DWORD a1, void *a2)
{
  if ( _security_cookie != qword_18057C2D8 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C2D8))();
  else
    return TlsSetValue(a1, a2);
}
