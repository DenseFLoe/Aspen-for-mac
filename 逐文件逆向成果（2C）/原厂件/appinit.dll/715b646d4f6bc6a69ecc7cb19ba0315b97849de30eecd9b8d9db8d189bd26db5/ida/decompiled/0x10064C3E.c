int __cdecl sub_10064C3E(char *Source, char *a2, int a3)
{
  char *v3; // esi
  size_t v4; // eax
  int v5; // ebx
  char *v6; // ebp
  int v7; // ebx
  size_t v9; // [esp+8h] [ebp-1198h]
  char Str[4500]; // [esp+Ch] [ebp-1194h] BYREF

  v3 = a2;
  strncpy(Str, Source, 0x1193u);
  Str[4499] = 0;
  v4 = strlen(Str);
  if ( v4 == 0 )
    goto LABEL_7;
  do
  {
    LOBYTE(v4) = Str[0];
    v5 = 0;
    v6 = Str;
    if ( Str[0] != 0 )
    {
      v9 = v4;
      do
      {
        v7 = sub_10064D39(v4, a3) + a3 * v5;
        *v6 = sub_1006540B(v7 / 2, a3);
        v5 = v7 % 2;
        LOBYTE(v9) = *++v6;
        v4 = v9;
      }
      while ( *v6 != 0 );
    }
    *v6 = 0;
    *v3++ = sub_1006540B(v5, a3);
    sub_10065176(Str, a3);
    v4 = strlen(Str);
  }
  while ( v4 != 0 );
  if ( a2 == v3 )
LABEL_7:
    *v3++ = sub_1006540B(0, a3);
  *v3 = 0;
  sub_100649EF(a2);
  return 0;
}
