__int64 __fastcall _crtInitializeCriticalSectionEx(struct _RTL_CRITICAL_SECTION *a1, DWORD a2)
{
  if ( _security_cookie != qword_18057C2E0 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C2E0))();
  InitializeCriticalSectionAndSpinCount(a1, a2);
  return 1;
}
