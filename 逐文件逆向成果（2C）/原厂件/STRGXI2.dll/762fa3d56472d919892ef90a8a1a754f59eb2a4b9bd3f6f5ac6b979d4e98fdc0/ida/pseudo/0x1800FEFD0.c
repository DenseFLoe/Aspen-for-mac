char __fastcall sub_1800FEFD0(unsigned __int8 *a1, _WORD *a2)
{
  unsigned __int8 *v3; // r8
  char v4; // bl
  unsigned __int8 v5; // r10
  unsigned __int8 *i; // rcx
  unsigned __int16 v7; // cx
  __int16 v8; // dx
  __int64 v9; // r9

  *a2 = 0;
  v3 = a1;
  if ( *a1 == 45 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( *a1 != 43 )
      goto LABEL_5;
  }
  v3 = a1 + 1;
LABEL_5:
  v5 = *v3;
  for ( i = v3; *i != 0; ++i )
    ;
  v7 = (_WORD)i - (_WORD)v3;
  if ( v7 > 5u )
    return 0;
  while ( v5 != 0 )
  {
    if ( (unsigned __int8)(v5 - 48) > 9u )
      return 0;
    v8 = 1;
    if ( v7 > 1u )
    {
      v9 = (unsigned __int16)(v7 - 1);
      do
      {
        v8 *= 10;
        --v9;
      }
      while ( v9 != 0 );
    }
    ++v3;
    *a2 += v8 * (v5 - 48);
    v5 = *v3;
    --v7;
  }
  if ( v4 != 0 )
    *a2 = -*a2;
  return 1;
}
