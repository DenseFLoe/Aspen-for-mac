_BYTE *__usercall sub_100EB240@<eax>(_BYTE *a1@<esi>)
{
  _BYTE *result; // eax
  char *v2; // edx
  char v3; // cl

  result = a1;
  v2 = a1;
  if ( *a1 == 0 )
    goto LABEL_14;
  do
  {
    v3 = *v2;
    if ( *v2 != 10 && v3 != 13 && v3 != 32 )
    {
      *result = v3;
LABEL_9:
      ++result;
      goto LABEL_10;
    }
    if ( result != a1 && *(result - 1) != 32 )
    {
      *result = 32;
      goto LABEL_9;
    }
LABEL_10:
    ++v2;
  }
  while ( *v2 != 0 );
  if ( result != a1 && *(result - 1) == 32 )
  {
    *(result - 1) = 0;
    return result;
  }
LABEL_14:
  *result = 0;
  return result;
}
