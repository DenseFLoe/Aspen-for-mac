_BYTE *__usercall sub_100EB090@<eax>(_BYTE *result@<eax>)
{
  char v1; // cl
  _BYTE *v2; // ecx

  v1 = *result;
  if ( *result != 0 )
  {
    while ( v1 != 13 )
    {
      v1 = *++result;
      if ( v1 == 0 )
        return result;
    }
    v2 = result;
    while ( *result == 13 )
    {
      *v2 = 10;
      ++result;
      ++v2;
      if ( *result == 10 )
        goto LABEL_10;
LABEL_11:
      if ( *result == 0 )
      {
        *v2 = 0;
        return result;
      }
    }
    *v2++ = *result;
LABEL_10:
    ++result;
    goto LABEL_11;
  }
  return result;
}
