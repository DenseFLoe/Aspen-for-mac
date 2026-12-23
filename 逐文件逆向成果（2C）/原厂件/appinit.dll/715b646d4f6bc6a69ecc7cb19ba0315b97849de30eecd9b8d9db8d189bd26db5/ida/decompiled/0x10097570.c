char __stdcall sub_10097570(unsigned __int8 *a1, _WORD *a2)
{
  unsigned __int8 *v2; // edx
  char v3; // bl
  unsigned __int8 v4; // cl
  unsigned __int8 *i; // eax
  unsigned __int16 v6; // si
  __int16 v8; // ax
  int v9; // edi

  v2 = a1;
  *a2 = 0;
  if ( *a1 == 45 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    if ( *a1 != 43 )
      goto LABEL_5;
  }
  v2 = a1 + 1;
LABEL_5:
  v4 = *v2;
  for ( i = v2; *i != 0; ++i )
    ;
  v6 = (_WORD)i - (_WORD)v2;
  if ( (unsigned __int16)((_WORD)i - (_WORD)v2) > 5u )
    return 0;
  if ( v4 != 0 )
  {
    while ( (unsigned __int8)(v4 - 48) <= 9u )
    {
      v8 = 1;
      if ( v6 > 1u )
      {
        v9 = (unsigned __int16)(v6 - 1);
        do
        {
          --v9;
          v8 *= 10;
        }
        while ( v9 != 0 );
      }
      *a2 += v8 * (v4 - 48);
      v4 = *++v2;
      --v6;
      if ( v4 == 0 )
        goto LABEL_15;
    }
    return 0;
  }
  else
  {
LABEL_15:
    if ( v3 != 0 )
      *a2 = -*a2;
    return 1;
  }
}
