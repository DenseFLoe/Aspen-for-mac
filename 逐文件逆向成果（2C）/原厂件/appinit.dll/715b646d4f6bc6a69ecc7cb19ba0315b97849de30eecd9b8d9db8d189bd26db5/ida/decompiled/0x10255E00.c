int sub_10255E00()
{
  unsigned int v0; // kr00_4
  unsigned int v1; // kr04_4

  v0 = __readeflags();
  __writeeflags(v0 | 0x200000);
  v1 = __readeflags();
  if ( (v1 & 0x200000) == 0 )
    return 2;
  _EAX = 1;
  __asm { cpuid }
  return _ECX < 0;
}
