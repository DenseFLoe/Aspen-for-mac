int __cdecl sub_10035D54(int a1, char *Str2, char *a3)
{
  int v3; // esi
  BOOL i; // eax
  int v5; // edi

  v3 = a1;
  for ( i = sub_100224D0(a1); ; i = sub_100224D0(v3) )
  {
    if ( i )
      return 0;
    v5 = sub_10022532(v3);
    if ( v5 == 0 )
      return 0;
    if ( strcmp((const char *)(v5 + 12), Str2) == 0 || strcmp((const char *)(v5 + 112), a3) == 0 )
      break;
    v3 = sub_100225FE(v3);
  }
  return v5;
}
