int _alloc_osfhnd()
{
  int v0; // ebx
  int i; // edi
  int v2; // eax
  char *handle_array; // eax
  int v5; // ecx
  int j; // esi
  int v7; // esi
  int v8; // ecx
  int v9; // [esp+14h] [ebp-28h]
  int v10; // [esp+1Ch] [ebp-20h]

  __acrt_lock(7);
  v0 = -1;
  for ( i = 0; i < 128; ++i )
  {
    v2 = (int)*(&__pioinfo + i);
    v9 = v2;
    if ( v2 == 0 )
    {
      handle_array = __acrt_lowio_create_handle_array();
      *(&__pioinfo + i) = (LPCRITICAL_SECTION)handle_array;
      if ( handle_array != nullptr )
      {
        _nhandle += 64;
        v0 = i << 6;
        __acrt_lowio_lock_fh(i << 6);
        LOBYTE((*(&__pioinfo + (i << 6 >> 6)))[1].LockSemaphore) = 1;
      }
      break;
    }
    v5 = v2 + 3584;
    v10 = v2 + 3584;
    for ( j = (int)*(&__pioinfo + i); j != v5; j += 56 )
    {
      if ( (*(_BYTE *)(j + 40) & 1) == 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)j);
        if ( (*(_BYTE *)(j + 40) & 1) == 0 )
        {
          v7 = (i << 6) + (j - v9) / 56;
          v8 = 56 * (v7 & 0x3F);
          *((_BYTE *)&(*(&__pioinfo + (v7 >> 6)))[1].LockSemaphore + v8) = 1;
          *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&(*(&__pioinfo + (v7 >> 6)))[1].DebugInfo + v8) = (PRTL_CRITICAL_SECTION_DEBUG)-1;
          v0 = v7;
          goto LABEL_6;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)j);
        v5 = v10;
      }
    }
  }
LABEL_6:
  __acrt_unlock(7);
  return v0;
}
