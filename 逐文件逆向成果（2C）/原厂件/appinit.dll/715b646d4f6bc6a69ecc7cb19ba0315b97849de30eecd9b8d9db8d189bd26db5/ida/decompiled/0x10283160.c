int __stdcall sub_10283160(char *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v2; // si
  wint_t *v3; // eax

  sub_102621A0(a1);
  sub_102831E0();
  if ( dword_104DE444 == 0 )
    sub_102831E0();
  v1 = (unsigned __int16)word_104DE440;
  v2 = 0;
  if ( word_104DE440 == 0 )
    return 0;
  while ( 1 )
  {
    if ( dword_104DE444 == 0 )
      sub_102831E0();
    v3 = v2 >= (unsigned __int16)word_104DE440 ? nullptr : &word_104DE2F8[41 * v2];
    if ( sub_1027AAF0(a1, v3) )
      break;
    if ( ++v2 >= v1 )
      return 0;
  }
  return 1;
}
