int *__cdecl errno()
{
  __int64 v0; // rax

  v0 = getptd_noexit();
  if ( v0 != 0 )
    return (int *)(v0 + 16);
  else
    return (int *)&unk_1804D6AB8;
}
