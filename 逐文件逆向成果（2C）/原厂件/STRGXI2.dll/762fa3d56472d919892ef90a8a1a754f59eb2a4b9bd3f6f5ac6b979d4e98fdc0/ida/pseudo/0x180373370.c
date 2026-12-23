errno_t __cdecl set_doserrno(unsigned int Value)
{
  __int64 v3; // rax
  unsigned int *v4; // rax

  if ( getptd_noexit() == 0 )
    return 12;
  v3 = getptd_noexit();
  if ( v3 != 0 )
    v4 = (unsigned int *)(v3 + 20);
  else
    v4 = (unsigned int *)&unk_1804D6ABC;
  *v4 = Value;
  return 0;
}
