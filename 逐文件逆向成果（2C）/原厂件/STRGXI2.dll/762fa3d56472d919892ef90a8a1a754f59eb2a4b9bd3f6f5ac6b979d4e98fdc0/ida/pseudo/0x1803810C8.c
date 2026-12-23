__int64 mtinitlocks()
{
  int v0; // esi
  LPCRITICAL_SECTION *v1; // rbx
  __int64 i; // rdi
  __int64 v3; // rcx
  struct _RTL_CRITICAL_SECTION *v4; // rcx

  v0 = 0;
  v1 = qword_1804D6FB0;
  for ( i = 36; i != 0; --i )
  {
    if ( *((_DWORD *)v1 + 2) == 1 )
    {
      v3 = 5LL * v0++;
      v4 = (struct _RTL_CRITICAL_SECTION *)((char *)&unk_18054FBE0 + 8 * v3);
      *v1 = v4;
      _crtInitializeCriticalSectionEx(v4, 4000, 0);
    }
    v1 += 2;
  }
  return 1;
}
