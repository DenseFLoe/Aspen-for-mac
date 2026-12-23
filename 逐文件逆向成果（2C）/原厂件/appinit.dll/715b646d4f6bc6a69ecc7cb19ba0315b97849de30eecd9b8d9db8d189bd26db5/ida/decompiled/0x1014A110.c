double __cdecl sub_1014A110(int a1)
{
  int v1; // eax
  double v2; // xmm0_8
  double v4; // [esp+0h] [ebp-8h]

  v1 = a1;
  v2 = 1.0;
  v4 = 1.0;
  if ( a1 != 0 )
  {
    do
    {
      v2 = v2 * 10.0;
      --v1;
    }
    while ( v1 != 0 );
    return v2;
  }
  return v4;
}
