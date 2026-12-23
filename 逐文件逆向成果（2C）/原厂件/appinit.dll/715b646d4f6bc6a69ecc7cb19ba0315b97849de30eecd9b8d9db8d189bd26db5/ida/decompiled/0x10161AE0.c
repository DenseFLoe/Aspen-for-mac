int __cdecl sub_10161AE0(_DWORD *a1, char ***a2, int a3)
{
  int v3; // eax
  int v4; // esi
  unsigned int v5; // eax
  char **v7; // esi
  int v8; // eax

  if ( a3 == 0 || (v3 = sub_1001A940(a3), v4 = v3, v3 == 0) )
  {
    sub_100F7360(16, 223, 124, (int)"crypto\\ec\\ec_ameth.c", 31);
    return 0;
  }
  if ( sub_100F6150(v3) != 0 )
  {
    v5 = sub_10035C10(v4);
    if ( v5 != 0 )
    {
      *a2 = sub_10142E50(v5);
      *a1 = 6;
      return 1;
    }
  }
  v7 = (char **)sub_1015D6A0();
  if ( v7 == nullptr )
    return 0;
  v8 = sub_1016B290(a3, v7 + 2);
  *v7 = (char *)v8;
  if ( v8 > 0 )
  {
    *a2 = v7;
    *a1 = 16;
    return 1;
  }
  else
  {
    sub_1015D650(v7);
    sub_100F7360(16, 223, 16, (int)"crypto\\ec\\ec_ameth.c", 49);
    return 0;
  }
}
