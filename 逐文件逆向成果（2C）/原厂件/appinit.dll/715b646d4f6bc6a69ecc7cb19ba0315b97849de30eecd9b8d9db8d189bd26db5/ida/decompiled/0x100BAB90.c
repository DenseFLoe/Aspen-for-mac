unsigned int __cdecl sub_100BAB90(int a1, unsigned int a2)
{
  unsigned int result; // eax

  for ( result = 0; result < a2; ++result )
  {
    if ( *(_BYTE *)(result + a1) == 0 )
      break;
  }
  return result;
}
