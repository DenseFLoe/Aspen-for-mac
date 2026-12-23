__int64 _fma3_lib_init()
{
  _RAX = 1;
  __asm { cpuid }
  dword_18054FE8C = (_RCX & 0x1000) != 0;
  dword_18054FE90 = dword_18054FE8C;
  return 0;
}
