int __cdecl sub_10065204(char *Source, char *a2)
{
  char *v2; // esi
  char v3; // dl
  char *v4; // edi
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  char Str[4500]; // [esp+8h] [ebp-1194h] BYREF

  v2 = a2;
  strncpy(Str, Source, 0x1193u);
  Str[4499] = 0;
  if ( strlen(Str) == 0 )
    goto LABEL_11;
  do
  {
    v3 = Str[0];
    v4 = Str;
    v5 = 0;
    if ( Str[0] != 0 )
    {
      while ( 1 )
      {
        v6 = (unsigned __int8)(v3 - 32) > 0x5Eu ? -1 : v3 - 32;
        v7 = v6 + 95 * v5;
        if ( (unsigned int)(v7 / 2) > 0x5E )
          break;
        *v4 = v7 / 2 + 32;
        v5 = v7 % 2;
        v3 = *++v4;
        if ( *v4 == 0 )
          goto LABEL_8;
      }
      v5 = 65;
    }
    else
    {
LABEL_8:
      *v4 = 0;
    }
    *v2++ = sub_1006540B(v5, 95);
    sub_10065176(Str, 95);
  }
  while ( strlen(Str) != 0 );
  if ( a2 == v2 )
LABEL_11:
    *v2++ = sub_1006540B(0, 95);
  *v2 = 0;
  sub_100649EF(a2);
  return 0;
}
