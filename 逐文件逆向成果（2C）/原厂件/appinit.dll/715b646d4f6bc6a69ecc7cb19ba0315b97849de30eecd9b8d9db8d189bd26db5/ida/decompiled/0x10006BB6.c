INT __cdecl sub_10006BB6(char *Str, char *Destination, int a3)
{
  INT v3; // esi
  char *v4; // eax
  CHAR pNodeName[100]; // [esp+4h] [ebp-64h] BYREF

  v3 = sub_10005F29(Str, Destination, a3);
  if ( v3 == 0 )
    return 0;
  if ( sub_1000FA64(Str) == 0 )
    return v3;
  if ( strchr(Str, 46) == nullptr )
    return v3;
  pNodeName[0] = 0;
  sub_10002A3F(pNodeName, Str, 100);
  v4 = strchr(pNodeName, 46);
  if ( v4 == nullptr )
    return v3;
  *v4 = 0;
  return sub_10005F29(pNodeName, Destination, a3);
}
