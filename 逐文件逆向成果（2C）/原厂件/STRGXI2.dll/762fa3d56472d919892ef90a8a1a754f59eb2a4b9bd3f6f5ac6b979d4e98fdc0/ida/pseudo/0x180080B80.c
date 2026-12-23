__int64 __fastcall sub_180080B80(unsigned int a1, _DWORD *a2)
{
  _RAX = a1;
  __asm { cpuid }
  *a2 = _RAX;
  a2[1] = _RBX;
  a2[2] = _RCX;
  a2[3] = _RDX;
  return 0;
}
