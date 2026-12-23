int __cdecl sub_1002793F(unsigned int a1, char *Destination, int a3)
{
  int v3; // eax
  int v4; // esi

  *Destination = 0;
  v3 = sub_10027874(a1);
  v4 = v3;
  if ( v3 == 0 )
    return 33;
  if ( sub_1003077B(v3, 0, Destination, a3) != 0 )
    return 34;
  return sub_10030804(v4, 1) != 0 ? 0x22 : 0;
}
