int __cdecl sub_1000FC02(int a1, int a2)
{
  int v2; // ecx
  int result; // eax

  v2 = a2;
  result = 1;
  if ( a2 > 0 )
  {
    do
    {
      result *= a1;
      --v2;
    }
    while ( v2 != 0 );
  }
  return result;
}
