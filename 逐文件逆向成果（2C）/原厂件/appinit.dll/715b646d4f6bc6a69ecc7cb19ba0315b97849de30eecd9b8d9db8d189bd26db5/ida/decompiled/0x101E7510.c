int __cdecl sub_101E7510(char *String, int a2, int a3)
{
  char *v3; // esi
  signed int v4; // eax

  v3 = String;
  if ( String == nullptr )
    return 0;
  v4 = strtoul(String, &String, 10);
  if ( String != nullptr && *String != 0 && String != &v3[a2] )
    return 0;
  if ( v4 < 0 )
  {
    sub_100F7360(13, 180, 187, (int)"crypto\\asn1\\asn1_gen.c", 755);
    return 0;
  }
  if ( sub_1018ABA0(a3, v4, 1) != 0 )
    return 1;
  sub_100F7360(13, 180, 65, (int)"crypto\\asn1\\asn1_gen.c", 759);
  return 0;
}
