int __cdecl sub_10086EAE(char *Str, _BYTE *a2)
{
  char v2; // bl
  signed int v3; // eax
  signed int i; // esi
  char v5; // cl
  char v6; // cl

  v2 = 0;
  if ( Str == nullptr )
    return 1;
  if ( a2 == nullptr )
    return 1;
  v3 = strlen(Str);
  if ( v3 % 2 != 0 )
    return 1;
  for ( i = 0; i < v3; ++i )
  {
    v5 = Str[i];
    if ( v5 < 48 || v5 > 57 )
    {
      if ( v5 < 97 || v5 > 102 )
      {
        if ( v5 < 65 || v5 > 70 )
        {
          *a2 = 0;
          return 1;
        }
        v6 = v5 - 55;
      }
      else
      {
        v6 = v5 - 87;
      }
    }
    else
    {
      v6 = v5 - 48;
    }
    if ( i % 2 != 0 )
    {
      a2[i / 2] = v6 + v2;
      v2 = 0;
    }
    else
    {
      v2 = 16 * v6;
    }
  }
  a2[i / 2] = 0;
  return 0;
}
