void mtdeletelocks()
{
  __int64 v0; // rdi
  LPCRITICAL_SECTION *v1; // rbx
  __int64 i; // rbp
  LPCRITICAL_SECTION v3; // rsi
  _DWORD *v4; // rbx
  struct _RTL_CRITICAL_SECTION *v5; // rcx

  v0 = 36;
  v1 = qword_1804D6FB0;
  for ( i = 36; i != 0; --i )
  {
    v3 = *v1;
    if ( *v1 != nullptr && *((_DWORD *)v1 + 2) != 1 )
    {
      DeleteCriticalSection(*v1);
      free(v3);
      *v1 = nullptr;
    }
    v1 += 2;
  }
  v4 = &unk_1804D6FB8;
  do
  {
    v5 = *((struct _RTL_CRITICAL_SECTION **)v4 - 1);
    if ( v5 != nullptr && *v4 == 1 )
      DeleteCriticalSection(v5);
    v4 += 4;
    --v0;
  }
  while ( v0 != 0 );
}
