int __cdecl sub_10150AE0(int a1, int a2)
{
  int v3; // eax

  if ( a1 == 0 )
    return 1;
  v3 = sub_100F5B70(a1);
  if ( a2 == 3 )
  {
    sub_100F7360(4, 140, 141, (int)"crypto\\rsa\\rsa_pmeth.c", 359);
    return 0;
  }
  if ( a2 == 5 )
  {
    if ( sub_1017F140(v3) == -1 )
    {
      sub_100F7360(4, 140, 142, (int)"crypto\\rsa\\rsa_pmeth.c", 365);
      return 0;
    }
    return 1;
  }
  if ( v3 <= 117 )
  {
    if ( v3 != 117 )
    {
      switch ( v3 )
      {
        case 3:
        case 4:
        case 64:
        case 95:
        case 114:
          return 1;
        default:
          goto LABEL_16;
      }
    }
    return 1;
  }
  if ( v3 > 675 )
  {
    if ( (unsigned int)(v3 - 1096) <= 3 )
      return 1;
  }
  else if ( v3 >= 672 || v3 == 257 )
  {
    return 1;
  }
LABEL_16:
  sub_100F7360(4, 140, 157, (int)"crypto\\rsa\\rsa_pmeth.c", 389);
  return 0;
}
