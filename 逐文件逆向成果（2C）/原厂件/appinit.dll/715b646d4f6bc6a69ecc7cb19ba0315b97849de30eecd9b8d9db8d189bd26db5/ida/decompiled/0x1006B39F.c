int __cdecl sub_1006B39F(int a1, int a2)
{
  _BYTE *v2; // ecx
  int v3; // edx
  char v4; // al
  int v5; // edx
  char v6; // al

  v2 = (_BYTE *)(a2 + 2);
  v3 = 0;
  v4 = *(_BYTE *)(a2 + 2);
  if ( v4 == 120 )
  {
    while ( 1 )
    {
      v6 = *++v2;
      if ( *v2 == 59 )
        return sub_1006CA80(v3);
      if ( v6 >= 48 )
      {
        if ( v6 <= 57 )
        {
          v3 = (v6 - 48) | (16 * v3);
          goto LABEL_12;
        }
        if ( v6 > 64 )
        {
          if ( v6 <= 70 )
          {
            v5 = 16 * v3 - 55;
            goto LABEL_10;
          }
          if ( (unsigned int)(v6 - 97) <= 5 )
          {
            v5 = 16 * v3 - 87;
LABEL_10:
            v3 = v6 + v5;
          }
        }
      }
LABEL_12:
      if ( v3 >= 1114112 )
        return -1;
    }
  }
  while ( v4 != 59 )
  {
    v3 = v4 + 10 * v3 - 48;
    if ( v3 >= 1114112 )
      return -1;
    v4 = *++v2;
  }
  return sub_1006CA80(v3);
}
