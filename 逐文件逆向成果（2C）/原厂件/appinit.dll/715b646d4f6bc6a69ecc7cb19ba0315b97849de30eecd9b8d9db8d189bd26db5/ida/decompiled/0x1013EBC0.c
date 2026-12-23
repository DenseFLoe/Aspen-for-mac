int __cdecl sub_1013EBC0(int a1, int a2)
{
  int i; // edx
  int v3; // eax

  for ( i = a2; ; i += 2 )
  {
    v3 = *(_BYTE *)i != 0
       ? sub_101388F0(*(_BYTE *)i, *(_BYTE *)(i + 1))
       : *(unsigned __int8 *)(*(unsigned __int8 *)(i + 1) + a1 + 76);
    if ( v3 < 9 || v3 > 10 && v3 != 21 )
      break;
  }
  return i;
}
