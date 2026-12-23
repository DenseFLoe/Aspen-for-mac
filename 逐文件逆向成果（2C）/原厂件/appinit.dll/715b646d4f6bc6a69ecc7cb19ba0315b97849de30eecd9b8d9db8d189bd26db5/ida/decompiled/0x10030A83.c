_BYTE *__cdecl sub_10030A83(_BYTE *a1)
{
  _BYTE *result; // eax
  _BYTE *v2; // ecx
  char *v3; // edx
  char v4; // bl

  result = a1;
  v2 = a1;
  v3 = a1;
  if ( *a1 != 0 )
  {
    do
    {
      v4 = *v3;
      if ( *v3 != 10 && v4 != 13 && v4 != 32 )
      {
        *v2 = v4;
LABEL_9:
        ++v2;
        goto LABEL_10;
      }
      if ( v2 != a1 && *(v2 - 1) != 32 )
      {
        *v2 = 32;
        goto LABEL_9;
      }
LABEL_10:
      ++v3;
    }
    while ( *v3 != 0 );
    if ( v2 != a1 )
    {
      result = v2 - 1;
      if ( *(v2 - 1) == 32 )
        --v2;
    }
  }
  *v2 = 0;
  return result;
}
