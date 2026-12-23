__int64 getstream()
{
  __int64 v0; // rbx
  int i; // edi
  __int64 v2; // rcx
  char *v3; // rcx

  v0 = 0;
  lock(1);
  for ( i = 0; i < dword_18057C3D8; ++i )
  {
    v2 = *((_QWORD *)qword_18057C3D0 + i);
    if ( v2 == 0 )
    {
      v3 = (char *)malloc_crt(0x58u);
      *((_QWORD *)qword_18057C3D0 + i) = v3;
      if ( v3 != nullptr )
      {
        _crtInitializeCriticalSectionEx((struct _RTL_CRITICAL_SECTION *)(v3 + 48), 0xFA0u);
        EnterCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)qword_18057C3D0 + i) + 48LL));
        v0 = *((_QWORD *)qword_18057C3D0 + i);
        *(_DWORD *)(v0 + 24) = 0;
      }
      break;
    }
    if ( (*(_BYTE *)(v2 + 24) & 0x83) == 0 && (*(_DWORD *)(v2 + 24) & 0x8000) == 0 )
    {
      if ( (unsigned int)(i - 3) <= 0x10 && (unsigned int)mtinitlocknum(i + 16) == 0 )
        break;
      lock_file2(i, *((_QWORD *)qword_18057C3D0 + i));
      if ( (*(_BYTE *)(*((_QWORD *)qword_18057C3D0 + i) + 24LL) & 0x83) == 0 )
      {
        v0 = *((_QWORD *)qword_18057C3D0 + i);
        break;
      }
      unlock_file2(i, *((_QWORD *)qword_18057C3D0 + i));
    }
  }
  if ( v0 != 0 )
  {
    *(_DWORD *)(v0 + 24) &= 0x8000u;
    *(_DWORD *)(v0 + 8) = 0;
    *(_QWORD *)(v0 + 16) = 0;
    *(_QWORD *)v0 = 0;
    *(_QWORD *)(v0 + 40) = 0;
    *(_DWORD *)(v0 + 28) = -1;
  }
  unlock(1);
  return v0;
}
