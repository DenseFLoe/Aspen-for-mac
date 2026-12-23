int __cdecl sub_1001419E(char *Str, char *Destination, int a3)
{
  int v3; // esi
  char *v4; // eax
  char Src[100]; // [esp+4h] [ebp-64h] BYREF

  v3 = sub_10013F2B(Str, Destination, a3);
  if ( v3 == 0 )
    return 0;
  if ( sub_1000EA85(Str) == 0 )
    return v3;
  if ( strchr(Str, 46) == nullptr )
    return v3;
  Src[0] = 0;
  sub_10002A3F(Src, Str, 100);
  v4 = strchr(Src, 46);
  if ( v4 == nullptr )
    return v3;
  *v4 = 0;
  return sub_10013F2B(Src, Destination, a3);
}
