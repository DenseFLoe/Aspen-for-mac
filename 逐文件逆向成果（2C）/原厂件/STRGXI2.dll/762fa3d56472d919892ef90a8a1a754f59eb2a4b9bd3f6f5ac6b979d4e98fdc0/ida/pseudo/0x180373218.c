unsigned int *__cdecl _doserrno()
{
  __int64 v0; // rax

  v0 = getptd_noexit();
  if ( v0 != 0 )
    return (unsigned int *)(v0 + 20);
  else
    return (unsigned int *)&unk_1804D6ABC;
}
