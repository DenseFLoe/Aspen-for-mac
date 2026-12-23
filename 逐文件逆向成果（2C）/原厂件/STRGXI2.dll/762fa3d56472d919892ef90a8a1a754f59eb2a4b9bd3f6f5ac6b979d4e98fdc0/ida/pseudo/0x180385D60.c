int __cdecl _isa_available_init()
{
  char v1; // di
  int v6; // ebp
  bool v8; // r10
  bool v9; // si
  int v14; // r11d
  int v15; // edx
  int v16; // edx
  __int64 v17; // rcx
  int v18; // r8d

  _RAX = 0;
  v1 = 0;
  __asm { cpuid }
  dword_1804D7210 = 2;
  dword_1804D720C = 1;
  v6 = _RAX;
  _RAX = 1;
  v8 = ((unsigned int)_RBX ^ 0x756E6547 | (unsigned int)_RCX ^ 0x6C65746E | (unsigned int)_RDX ^ 0x49656E69) == 0;
  v9 = ((unsigned int)_RCX ^ 0x444D4163 | (unsigned int)_RDX ^ 0x69746E65 | (unsigned int)_RBX ^ 0x68747541) == 0;
  __asm { cpuid }
  v14 = _RCX;
  if ( v8
    && ((v15 = _RAX & 0xFFF3FF0, (_RAX & 0xFFF3FF0) == 0x106C0)
     || v15 == 132704
     || v15 == 132720
     || (unsigned int)(v16 = v15 - 198224) <= 0x20 && (v17 = 0x100010001LL, _bittest64(&v17, (unsigned __int8)v16))) )
  {
    v18 = dword_18054FE88 | 1;
    dword_18054FE88 |= 1u;
  }
  else
  {
    v18 = dword_18054FE88;
  }
  if ( v9 && ((unsigned int)_RAX & 0xFF00F00) >= 0x600F00 )
  {
    v18 |= 4u;
    dword_18054FE88 = v18;
  }
  _RAX = 7;
  if ( v6 >= 7 )
  {
    __asm { cpuid }
    v1 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      dword_18054FE88 = v18 | 2;
  }
  if ( (v14 & 0x100000) != 0 )
  {
    dword_1804D720C = 2;
    dword_1804D7210 = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      dword_1804D720C = 3;
      dword_1804D7210 = 14;
      if ( (v1 & 0x20) != 0 )
      {
        dword_1804D720C = 5;
        dword_1804D7210 = 46;
      }
    }
  }
  return 0;
}
