__int64 __fastcall _lock_fhandle(int a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi

  v1 = (__int64)a1 >> 5;
  v2 = 88LL * (a1 & 0x1F);
  v3 = qword_18054FEF0[v1];
  if ( *(_DWORD *)(v2 + v3 + 12) == 0 )
  {
    lock(10);
    if ( *(_DWORD *)(v2 + v3 + 12) == 0 )
    {
      _crtInitializeCriticalSectionEx((struct _RTL_CRITICAL_SECTION *)(v3 + v2 + 16), 0xFA0u);
      ++*(_DWORD *)(v2 + v3 + 12);
    }
    unlock(10);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + qword_18054FEF0[v1] + 16));
  return 1;
}
