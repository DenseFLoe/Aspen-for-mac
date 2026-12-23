__int64 alloc_osfhnd()
{
  unsigned int v0; // esi
  int i; // edi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rax
  int v5; // edi

  v0 = 0xFFFFFFFF;
  if ( (unsigned int)mtinitlocknum(11) == 0 )
    return 0xFFFFFFFFLL;
  lock(11);
  for ( i = 0; i < 64; ++i )
  {
    v3 = qword_18054FEF0[i];
    if ( v3 == 0 )
    {
      v4 = calloc_crt(32, 88);
      if ( v4 != 0 )
      {
        qword_18054FEF0[i] = v4;
        dword_18057C290 += 32;
        while ( v4 < qword_18054FEF0[i] + 2816 )
        {
          *(_WORD *)(v4 + 8) = 2560;
          *(_QWORD *)v4 = -1;
          *(_DWORD *)(v4 + 12) = 0;
          v4 += 88LL;
        }
        v5 = 32 * i;
        *(_BYTE *)(qword_18054FEF0[(__int64)v5 >> 5] + 88LL * (v5 & 0x1F) + 8) = 1;
        if ( (unsigned int)_lock_fhandle(v5) == 0 )
          v5 = -1;
        v0 = v5;
      }
      break;
    }
    while ( v3 < qword_18054FEF0[i] + 2816 )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 )
      {
        if ( *(_DWORD *)(v3 + 12) == 0 )
        {
          lock(10);
          if ( *(_DWORD *)(v3 + 12) == 0 )
          {
            _crtInitializeCriticalSectionEx((struct _RTL_CRITICAL_SECTION *)(v3 + 16), 0xFA0u);
            ++*(_DWORD *)(v3 + 12);
          }
          unlock(10);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 16));
        if ( (*(_BYTE *)(v3 + 8) & 1) == 0 )
        {
          *(_BYTE *)(v3 + 8) = 1;
          *(_QWORD *)v3 = -1;
          v0 = 32 * i + (__int64)(v3 - qword_18054FEF0[i]) / 88;
          break;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 16));
      }
      v3 += 88LL;
    }
    if ( v0 != -1 )
      break;
  }
  unlock(11);
  return v0;
}
