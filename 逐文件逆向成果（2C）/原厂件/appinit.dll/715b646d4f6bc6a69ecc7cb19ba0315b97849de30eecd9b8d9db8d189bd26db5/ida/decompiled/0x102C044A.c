unsigned int __cdecl __set_fpsr_sse2(unsigned int a1)
{
  unsigned int result; // eax

  if ( __isa_available >= 1 )
  {
    result = a1;
    if ( (a1 & 0x40) != 0 && `__set_fpsr_sse2'::`2'::__DAZ_ENABLED != 0 )
    {
      _mm_setcsr(a1);
    }
    else
    {
      _mm_setcsr(a1 & 0xFFFFFFBF);
      return a1 & 0xFFFFFFBF;
    }
  }
  return result;
}
