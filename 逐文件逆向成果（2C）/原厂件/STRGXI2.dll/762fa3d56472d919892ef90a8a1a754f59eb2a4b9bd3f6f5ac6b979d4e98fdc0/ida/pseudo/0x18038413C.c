__int64 _crtIsPackagedApp()
{
  unsigned int v0; // ebx
  bool v1; // zf
  bool v2; // sf
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v1 = dword_1804D7200 == 0;
  v2 = dword_1804D7200 < 0;
  if ( dword_1804D7200 < 0 )
  {
    v5 = 0;
    if ( _security_cookie == qword_18057C3A8
      || (v1 = ((unsigned int (__fastcall *)(int *, _QWORD))(_security_cookie ^ qword_18057C3A8))(&v5, 0) == 122,
          v3 = 1,
          !v1) )
    {
      v3 = 0;
    }
    dword_1804D7200 = v3;
    v1 = v3 == 0;
    v2 = v3 < 0;
  }
  LOBYTE(v0) = !v2 && !v1;
  return v0;
}
