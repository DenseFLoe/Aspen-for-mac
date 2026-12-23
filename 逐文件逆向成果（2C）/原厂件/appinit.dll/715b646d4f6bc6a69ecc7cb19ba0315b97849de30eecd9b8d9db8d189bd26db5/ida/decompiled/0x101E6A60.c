int __cdecl sub_101E6A60(char *Str, int a2)
{
  int v2; // esi
  int v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  v2 = sub_101E75A0(Str, a2, 0, (int)&v4);
  if ( v4 != 0 )
    sub_100F7360(13, 178, v4, (int)"crypto\\asn1\\asn1_gen.c", 94);
  return v2;
}
