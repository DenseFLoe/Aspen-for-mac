int __cdecl sub_10002388(char *Str, int a2)
{
  char *v2; // esi
  int v3; // edi
  char v4; // bl
  char v5; // al

  v2 = Str;
  v3 = 0;
  v4 = 0;
  if ( Str == nullptr || strlen(Str) > 0x20 || sub_100025D6(Str) != 1 )
    return 1;
  v5 = *Str;
  if ( *Str != 0 )
  {
    do
    {
      if ( v5 < 48 || v5 > 57 )
      {
        if ( v5 < 97 || v5 > 102 )
        {
          if ( v5 >= 65 && v5 <= 70 )
            v4 = v5 - 55;
        }
        else
        {
          v4 = v5 - 87;
        }
      }
      else
      {
        v4 = v5 - 48;
      }
      if ( v3 % 2 != 0 )
        *(_BYTE *)(v3 / 2 + a2) |= v4;
      else
        *(_BYTE *)(v3 / 2 + a2) |= 16 * v4;
      ++v3;
      v5 = *++v2;
    }
    while ( *v2 != 0 );
  }
  return 0;
}
