int __cdecl sub_10064A77(char *Source, char *a2)
{
  char *v2; // esi
  int v3; // eax
  char Str[4500]; // [esp+4h] [ebp-1194h] BYREF

  v2 = a2;
  strncpy(Str, Source, 0x1193u);
  Str[4499] = 0;
  if ( strlen(Str) == 0 )
    goto LABEL_4;
  do
  {
    v3 = sub_10065084(Str, Str);
    *v2++ = sub_1006540B(v3, 34);
    sub_10065176(Str, 34);
  }
  while ( strlen(Str) != 0 );
  if ( a2 == v2 )
LABEL_4:
    *v2++ = sub_1006540B(0, 34);
  *v2 = 0;
  sub_100649EF(a2);
  return 0;
}
