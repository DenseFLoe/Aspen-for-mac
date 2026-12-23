char *__cdecl sub_100688C0(int a1, char *a2)
{
  char *i; // ecx
  int v3; // eax

  for ( i = a2; ; i += 2 )
  {
    v3 = *i != 0 ? sub_1006FA03(*i, i[1]) : *(unsigned __int8 *)((unsigned __int8)i[1] + a1 + 72);
    if ( v3 < 9 || v3 > 10 && v3 != 21 )
      break;
  }
  return i;
}
