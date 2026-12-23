int __cdecl sub_1004D519(char *Str2, char *a2)
{
  int v2; // esi
  BOOL i; // eax
  const char *v4; // edi

  v2 = dword_1051D474;
  for ( i = sub_100224D0(dword_1051D474); ; i = sub_100224D0(v2) )
  {
    if ( i )
      return 0;
    v4 = (const char *)sub_10022532(v2);
    if ( strcmp(v4, Str2) == 0 && strcmp(v4 + 512, a2) == 0 )
      break;
    v2 = sub_100225FE(v2);
  }
  return 1;
}
