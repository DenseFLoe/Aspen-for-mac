__int64 __fastcall mtinitlocknum(int a1)
{
  __int64 v1; // rbx
  struct _RTL_CRITICAL_SECTION *v3; // rdi

  if ( hHeap == nullptr )
  {
    FF_MSGBANNER();
    NMSG_WRITE(30);
    _crtExitProcess(0xFFu);
  }
  v1 = 2LL * a1;
  if ( qword_1804D6FB0[2 * a1] != nullptr )
    return 1;
  v3 = (struct _RTL_CRITICAL_SECTION *)malloc_crt(0x28u);
  if ( v3 != nullptr )
  {
    lock(10);
    if ( qword_1804D6FB0[v1] != nullptr )
    {
      free(v3);
    }
    else
    {
      _crtInitializeCriticalSectionEx(v3, 4000, 0);
      qword_1804D6FB0[v1] = v3;
    }
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  *errno() = 12;
  return 0;
}
