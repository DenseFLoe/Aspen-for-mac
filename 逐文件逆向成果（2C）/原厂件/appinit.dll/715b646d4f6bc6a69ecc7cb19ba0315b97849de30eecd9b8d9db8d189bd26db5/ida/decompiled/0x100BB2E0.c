int __cdecl sub_100BB2E0(double a1)
{
  int v1; // ecx
  int v3; // [esp+Ch] [ebp-4h] BYREF

  v3 = v1;
  if ( !sub_100BB240(SLODWORD(a1), SHIDWORD(a1), &v3) || v3 != 0 )
    return 0;
  if ( a1 >= 0.0 )
    return 1;
  return -1;
}
