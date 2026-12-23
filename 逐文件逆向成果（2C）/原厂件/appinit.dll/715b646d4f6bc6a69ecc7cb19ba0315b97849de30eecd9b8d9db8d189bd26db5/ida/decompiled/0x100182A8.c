size_t __cdecl sub_100182A8(char *Str, int a2)
{
  unsigned int v2; // esi
  int v3; // ebx
  size_t result; // eax
  char v5; // cl
  char v6; // cl
  char v7; // dl
  char v8; // cl
  char v9; // dl

  v2 = 0;
  v3 = 0;
  sub_10002B8C(Str);
  result = strlen(Str);
  if ( result != 0 )
  {
    do
    {
      v5 = Str[v2];
      if ( (unsigned __int8)(v5 - 48) > 9u )
        v6 = v5 - 55;
      else
        v6 = v5 - 48;
      v7 = Str[v2 + 1];
      v8 = 16 * v6;
      if ( (unsigned __int8)(v7 - 48) > 9u )
        v9 = v7 - 55;
      else
        v9 = v7 - 48;
      *(_BYTE *)(v3 + a2) = v8 + v9;
      v2 += 2;
      ++v3;
      result = strlen(Str);
    }
    while ( v2 < result );
  }
  *(_BYTE *)(v3 + a2) = 0;
  return result;
}
