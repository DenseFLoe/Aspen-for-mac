_WORD *__stdcall sub_1027B580(_WORD *a1, char *a2)
{
  _WORD *result; // eax
  __int16 v3; // cx

  result = a1;
  if ( a1 == nullptr || *a1 == 0 || a2 == nullptr || *(_WORD *)a2 == 0 || *a1 != *(_WORD *)a2 )
    return nullptr;
  while ( 1 )
  {
    v3 = *(_WORD *)((char *)result++ + a2 - (char *)a1 + 2);
    if ( v3 == 0 )
      break;
    if ( *result == 0 || *result != v3 )
      return nullptr;
  }
  return result;
}
