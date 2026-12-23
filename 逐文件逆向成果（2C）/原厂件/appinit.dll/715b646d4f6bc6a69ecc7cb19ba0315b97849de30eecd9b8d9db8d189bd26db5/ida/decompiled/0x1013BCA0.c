unsigned __int8 *__cdecl sub_1013BCA0(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *i; // edx
  char v3; // al
  int v4; // eax

  for ( i = a2; ; i += 2 )
  {
    v3 = i[1];
    v4 = v3 != 0 ? sub_101388F0(v3, *i) : *(unsigned __int8 *)(*i + a1 + 76);
    if ( v4 < 9 || v4 > 10 && v4 != 21 )
      break;
  }
  return i;
}
