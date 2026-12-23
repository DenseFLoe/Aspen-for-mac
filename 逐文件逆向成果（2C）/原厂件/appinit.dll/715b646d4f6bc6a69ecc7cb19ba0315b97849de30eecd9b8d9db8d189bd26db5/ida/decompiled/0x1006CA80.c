int __cdecl sub_1006CA80(int a1)
{
  int v1; // eax

  v1 = a1 >> 8;
  if ( a1 >> 8 != 0 )
  {
    if ( v1 > 215 && (v1 <= 223 || v1 == 255 && (a1 == 65534 || a1 == 0xFFFF)) )
      return -1;
  }
  else if ( byte_102F0AB0[a1] == 0 )
  {
    return -1;
  }
  return a1;
}
