int __cdecl sub_10024F00(int a1, char *Str2, char *a3, int a4)
{
  int i; // edi
  int v5; // eax
  int v6; // esi

  for ( i = a1; !sub_100224D0(i); i = sub_100225FE(i) )
  {
    v5 = sub_10022532(i);
    v6 = v5;
    if ( v5 == 0 )
      break;
    if ( *(_DWORD *)(v5 + 76) == a4 && strcmp((const char *)v5, Str2) == 0 && strcmp((const char *)(v6 + 64), a3) == 0 )
      return v6;
  }
  return 0;
}
