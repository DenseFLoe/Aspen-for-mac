int __stdcall sub_1027D2F0(const unsigned __int16 *a1)
{
  int v1; // edi
  const unsigned __int16 *i; // esi

  if ( word_104D497C == 0 )
    return 0;
  v1 = 0;
  for ( i = &word_104D4170; !sub_1027A540(i, a1); i += 257 )
  {
    if ( ++v1 >= (unsigned __int16)word_104D497C )
      return 0;
  }
  return 1;
}
