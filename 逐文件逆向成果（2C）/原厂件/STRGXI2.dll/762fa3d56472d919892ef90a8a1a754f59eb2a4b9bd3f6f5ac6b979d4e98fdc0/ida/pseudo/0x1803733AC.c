errno_t __cdecl set_errno(int Value)
{
  __int64 v3; // rax
  int *v4; // rax

  if ( getptd_noexit() == 0 )
    return 12;
  v3 = getptd_noexit();
  if ( v3 != 0 )
    v4 = (int *)(v3 + 16);
  else
    v4 = (int *)&unk_1804D6AB8;
  *v4 = Value;
  return 0;
}
