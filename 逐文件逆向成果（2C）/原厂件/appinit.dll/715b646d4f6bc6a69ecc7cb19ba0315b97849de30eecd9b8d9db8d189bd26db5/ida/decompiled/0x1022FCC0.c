int __stdcall sub_1022FCC0(int a1, int a2)
{
  int v3; // [esp+4h] [ebp-8h]
  unsigned int i; // [esp+8h] [ebp-4h]

  v3 = 0;
  if ( a1 != 0 && a2 != 0 )
  {
    for ( i = 0; i < a2 - 1; ++i )
      v3 ^= *(unsigned __int8 *)(i + a1);
  }
  return v3;
}
