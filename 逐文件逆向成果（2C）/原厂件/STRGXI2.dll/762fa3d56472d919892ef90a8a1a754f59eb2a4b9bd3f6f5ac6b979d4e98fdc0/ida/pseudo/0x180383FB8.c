int __fastcall _crtFlsFree(DWORD a1)
{
  if ( _security_cookie != qword_18057C2C8 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C2C8))();
  else
    return TlsFree(a1);
}
