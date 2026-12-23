void __cdecl freea(void *Memory)
{
  _DWORD *v1; // rcx

  if ( Memory != nullptr )
  {
    v1 = (char *)Memory - 16;
    if ( *v1 == 56797 )
      free(v1);
  }
}
