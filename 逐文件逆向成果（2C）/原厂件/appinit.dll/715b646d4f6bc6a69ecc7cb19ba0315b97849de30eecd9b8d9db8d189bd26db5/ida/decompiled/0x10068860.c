char *__cdecl sub_10068860(int a1, char *a2)
{
  char *i; // ecx
  int v3; // eax

  for ( i = a2; ; i += 4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v3 = *i != 0 ? sub_1006FA03(*i, i[1]) : *(unsigned __int8 *)((unsigned __int8)i[1] + a1 + 72);
        if ( v3 != 5 )
          break;
LABEL_12:
        i += 2;
      }
      if ( v3 != 6 )
        break;
      i += 3;
    }
    if ( v3 != 7 )
      break;
  }
  if ( v3 == 22 || v3 > 23 && (v3 <= 27 || v3 == 29) )
    goto LABEL_12;
  return (char *)(i - a2);
}
