// Microsoft VisualC v7/14 64bit runtime
void unknown_libname_842()
{
  struct _RTL_CRITICAL_SECTION *v0; // rbx
  __int64 i; // rdi

  if ( _InterlockedAdd(dword_1804D66AC, 0xFFFFFFFF) < 0 )
  {
    v0 = &CriticalSection;
    for ( i = 4; i != 0; --i )
      DeleteCriticalSection(v0++);
  }
}
