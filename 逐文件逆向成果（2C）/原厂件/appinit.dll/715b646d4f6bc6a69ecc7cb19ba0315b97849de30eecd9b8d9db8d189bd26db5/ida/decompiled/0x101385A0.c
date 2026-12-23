unsigned __int8 *__cdecl sub_101385A0(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *result; // eax
  unsigned __int8 i; // cl

  result = a2;
  for ( i = *(_BYTE *)(*a2 + a1 + 76); i >= 9u; i = *(_BYTE *)(*++result + a1 + 76) )
  {
    if ( i > 0xAu && i != 21 )
      break;
  }
  return result;
}
