_BOOL8 _IsPackagedAppHelper()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return _security_cookie != qword_18057C3A8
      && ((unsigned int (__fastcall *)(int *, _QWORD))(_security_cookie ^ qword_18057C3A8))(&v1, 0) == 122;
}
