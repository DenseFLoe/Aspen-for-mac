int __cdecl sub_10069F3D(int a1, int a2)
{
  char *v2; // ecx
  int v3; // edx
  char v4; // al
  int v5; // esi
  int v6; // edx
  int v8; // eax

  v2 = (char *)(a2 + 4);
  v3 = 0;
  if ( *(_BYTE *)(a2 + 5) == 0 && *v2 == 120 )
  {
    while ( 1 )
    {
      v4 = v2[3];
      v2 += 2;
      if ( v4 != 0 )
      {
        v5 = -1;
      }
      else
      {
        if ( *v2 == 59 )
          return sub_1006CA80(v3);
        v5 = *v2;
      }
      if ( v5 >= 48 )
      {
        if ( v5 <= 57 )
        {
          v3 = (v5 - 48) | (16 * v3);
          goto LABEL_16;
        }
        if ( v5 > 64 )
        {
          if ( v5 <= 70 )
          {
            v6 = 16 * v3 - 55;
            goto LABEL_14;
          }
          if ( (unsigned int)(v5 - 97) <= 5 )
          {
            v6 = 16 * v3 - 87;
LABEL_14:
            v3 = v5 + v6;
          }
        }
      }
LABEL_16:
      if ( v3 >= 1114112 )
        return -1;
    }
  }
  while ( v2[1] != 0 )
  {
    v8 = -1;
LABEL_22:
    v3 = v8 + 10 * v3 - 48;
    if ( v3 >= 1114112 )
      return -1;
    v2 += 2;
  }
  if ( *v2 != 59 )
  {
    v8 = *v2;
    goto LABEL_22;
  }
  return sub_1006CA80(v3);
}
