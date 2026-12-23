_BYTE *__fastcall getpath(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // rdi
  _BYTE *v6; // rbp
  __int64 v7; // r8
  char v8; // al
  char v9; // al

  while ( *a1 == 59 )
    ++a1;
  v5 = 0;
  v6 = a1;
  v7 = a3 - 1;
  if ( v7 != 0 )
  {
    while ( 1 )
    {
      v8 = *a1;
      if ( *a1 == 0 )
        break;
      if ( v8 == 59 )
        goto LABEL_17;
      ++a1;
      if ( v8 == 34 )
      {
        v9 = *a1;
        if ( *a1 == 0 )
          break;
        do
        {
          if ( v9 == 34 )
            break;
          *a2 = v9;
          ++a1;
          ++a2;
          if ( --v7 == 0 )
            goto LABEL_10;
          v9 = *a1;
        }
        while ( *a1 != 0 );
        if ( *a1 == 0 )
          break;
        ++a1;
      }
      else
      {
        *a2++ = v8;
        if ( --v7 == 0 )
        {
LABEL_10:
          v6 = a1;
          goto LABEL_5;
        }
      }
    }
    while ( *a1 == 59 )
LABEL_17:
      ++a1;
  }
  else
  {
LABEL_5:
    *errno() = 34;
  }
  *a2 = 0;
  if ( v6 != a1 )
    return a1;
  return (_BYTE *)v5;
}
