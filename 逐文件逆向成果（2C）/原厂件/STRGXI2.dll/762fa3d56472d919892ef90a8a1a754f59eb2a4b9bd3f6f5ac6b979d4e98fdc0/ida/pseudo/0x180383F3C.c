char _crtCreateSymbolicLinkW()
{
  if ( _security_cookie != qword_18057C358 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C358))();
  SetLastError(0x78u);
  return 0;
}
