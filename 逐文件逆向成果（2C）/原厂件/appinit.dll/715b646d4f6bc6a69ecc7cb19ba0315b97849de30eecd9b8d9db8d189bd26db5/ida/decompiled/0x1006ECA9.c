int __cdecl sub_1006ECA9(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // ecx
  char v5; // al

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  v5 = *(_BYTE *)(*a2 + a1 + 72);
  while ( (unsigned __int8)(v5 - 24) <= 1u )
  {
    if ( ++v4 == a3 )
      return -1;
    v5 = *(_BYTE *)(*v4 + a1 + 72);
    if ( v5 == 18 )
    {
      *a4 = v4 + 1;
      return 10;
    }
  }
  *a4 = v4;
  return 0;
}
