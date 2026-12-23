char *__cdecl sub_1006AB33(int a1, char *a2)
{
  char *i; // ecx
  char v3; // dl
  int v4; // eax

  for ( i = a2; ; i += 2 )
  {
    v3 = i[1];
    v4 = v3 != 0 ? sub_1006FA03(v3, *i) : *(unsigned __int8 *)((unsigned __int8)*i + a1 + 72);
    if ( v4 < 9 || v4 > 10 && v4 != 21 )
      break;
  }
  return i;
}
