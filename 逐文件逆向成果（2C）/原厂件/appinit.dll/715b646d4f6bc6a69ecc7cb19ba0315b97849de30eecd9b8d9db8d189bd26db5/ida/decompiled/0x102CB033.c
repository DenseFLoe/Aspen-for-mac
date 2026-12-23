int __cdecl __acrt_fenv_set_status(unsigned int a1)
{
  unsigned int v1; // ebx
  int result; // eax
  _DWORD v3[7]; // [esp+Ch] [ebp-20h] BYREF

  memset(v3, 0, sizeof(v3));
  __asm { fnstenv [ebp+var_20] }
  v3[1] ^= ((unsigned __int8)((2 * ((unsigned int)(HIWORD(a1) & 0x3F) >> 5))
                            | ((a1 & 0x100000) != 0)
                            | (4 * ((a1 & 0x80000) != 0))
                            | (8 * ((a1 & 0x40000) != 0))
                            | (16 * ((a1 & 0x20000) != 0))
                            | (32 * ((a1 & 0x10000) != 0)))
          ^ LOBYTE(v3[1]))
         & 0x3F;
  __asm { fldenv  [ebp+var_20] }
  v1 = HIBYTE(a1) & 0x3F;
  result = 2 * (unsigned __int8)(v1 >> 5);
  if ( __isa_available >= 1 )
  {
    result = result & 0x3F
           | (unsigned __int8)(((v1 & 0x10) != 0)
                             | (4 * ((v1 & 8) != 0))
                             | (8 * ((v1 & 4) != 0))
                             | (16 * ((v1 & 2) != 0))
                             | (32 * (v1 & 1)))
           | _mm_getcsr() & 0xFFFFFFC0;
    _mm_setcsr(result);
  }
  return result;
}
