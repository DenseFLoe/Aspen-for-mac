__int64 __fastcall sub_1800FA2C0(_BYTE *a1, int *a2)
{
  int v4; // edi
  int v5; // r14d
  _BYTE *v6; // r15
  char *v7; // rsi
  char v8; // bl

  if ( a1 == nullptr || a2 == nullptr )
    return 805;
  v4 = 0;
  v5 = 0;
  if ( *a2 > 0 )
  {
    v6 = a1;
    v7 = a1;
    do
    {
      v8 = *v7;
      if ( *v7 == 0 )
        break;
      if ( isalpha(v8) != 0 || isdigit(v8) != 0 )
      {
        if ( isalpha(v8) != 0 )
          v8 = toupper(v8);
        *v6 = v8;
        ++v5;
        ++v6;
      }
      ++v4;
      ++v7;
    }
    while ( v4 < *a2 );
    if ( v5 < v4 )
      a1[v5] = 0;
  }
  *a2 = v5;
  return 0;
}
