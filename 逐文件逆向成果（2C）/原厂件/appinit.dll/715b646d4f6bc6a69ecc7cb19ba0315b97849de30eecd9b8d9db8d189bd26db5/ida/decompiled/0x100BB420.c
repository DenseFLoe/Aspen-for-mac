int __cdecl sub_100BB420(double a1)
{
  int v1; // ecx
  int v3; // [esp+Ch] [ebp-4h] BYREF

  v3 = v1;
  if ( sub_100BB320(a1, &v3) != 0 )
    return 0;
  else
    return 2 * (v3 == 0) - 1;
}
