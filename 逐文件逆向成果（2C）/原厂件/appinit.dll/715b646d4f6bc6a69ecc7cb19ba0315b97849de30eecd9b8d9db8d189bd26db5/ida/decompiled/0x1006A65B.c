char *__cdecl sub_1006A65B(int a1, char *a2)
{
  char *i; // ecx
  char v3; // dl
  int v4; // eax

  for ( i = a2; ; i += 4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v3 = i[1];
        v4 = v3 != 0 ? sub_1006FA03(v3, *i) : *(unsigned __int8 *)((unsigned __int8)*i + a1 + 72);
        if ( v4 != 5 )
          break;
LABEL_12:
        i += 2;
      }
      if ( v4 != 6 )
        break;
      i += 3;
    }
    if ( v4 != 7 )
      break;
  }
  if ( v4 == 22 || v4 > 23 && (v4 <= 27 || v4 == 29) )
    goto LABEL_12;
  return (char *)(i - a2);
}
