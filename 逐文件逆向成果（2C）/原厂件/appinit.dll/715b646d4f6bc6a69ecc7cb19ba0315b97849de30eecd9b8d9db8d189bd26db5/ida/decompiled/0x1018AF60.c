int __cdecl sub_1018AF60(int *a1, int a2)
{
  int result; // eax
  int v3; // [esp-8h] [ebp-Ch]

  v3 = *a1;
  a1 = (int *)a1[2];
  result = sub_10158680(nullptr, (int)&a1, v3, a2);
  if ( result == 0 )
  {
    sub_100F7360(13, 199, 110, (int)"crypto\\asn1\\asn_pack.c", 60);
    return 0;
  }
  return result;
}
