int __cdecl sub_1014F630(int a1, const char *a2, const char *a3)
{
  int v4; // eax
  int v5; // eax

  if ( a3 == nullptr )
    return 0;
  v4 = strcmp(a2, "key");
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  if ( v4 == 0 )
    return sub_100F6270(a1, 6, a3);
  v5 = strcmp(a2, "hexkey");
  if ( v5 != 0 )
    v5 = v5 < 0 ? -1 : 1;
  if ( v5 != 0 )
    return -2;
  else
    return (int)sub_100F6160(a1, 6, (int)a3);
}
