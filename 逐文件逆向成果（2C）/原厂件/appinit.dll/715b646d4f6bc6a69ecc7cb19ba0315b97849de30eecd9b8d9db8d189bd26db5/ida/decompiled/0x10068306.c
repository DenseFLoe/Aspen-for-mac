unsigned __int8 *__cdecl sub_10068306(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // edx
  unsigned __int8 i; // al

  v2 = a2;
  for ( i = *(_BYTE *)(*a2 + a1 + 72); i >= 9u && (i <= 0xAu || i == 21); i = *(_BYTE *)(*v2 + a1 + 72) )
    ++v2;
  return v2;
}
