unsigned int __stdcall sub_100B8900(_BYTE *a1, unsigned int a2)
{
  unsigned int i; // esi
  unsigned __int64 v4; // rax
  unsigned int result; // eax

  for ( i = a2; i != 0; a2 = result )
  {
    v4 = __rdtsc();
    LODWORD(v4) = v4 + a2;
    *a1 = v4;
    result = (unsigned int)v4 >> 8;
    ++a1;
    --i;
  }
  return result;
}
