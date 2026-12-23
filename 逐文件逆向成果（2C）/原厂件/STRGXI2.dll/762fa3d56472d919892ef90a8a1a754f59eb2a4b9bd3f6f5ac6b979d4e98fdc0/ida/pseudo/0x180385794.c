int __cdecl initterm_e(_PIFV *First, _PIFV *Last)
{
  int result; // eax
  _PIFV *i; // rbx

  result = 0;
  for ( i = First; i < Last; ++i )
  {
    if ( result != 0 )
      break;
    if ( *i != nullptr )
      result = (*i)();
  }
  return result;
}
