int __cdecl LcidFromHexString(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // edx
  int v2; // esi
  unsigned __int16 i; // cx

  v1 = a1;
  v2 = 0;
  for ( i = *a1; *v1 != 0; i = *v1 )
  {
    ++v1;
    if ( (unsigned __int16)(i - 97) > 5u )
    {
      if ( (unsigned __int16)(i - 65) <= 5u )
        i -= 7;
    }
    else
    {
      i -= 39;
    }
    v2 = i - 48 + 16 * v2;
  }
  return v2;
}
