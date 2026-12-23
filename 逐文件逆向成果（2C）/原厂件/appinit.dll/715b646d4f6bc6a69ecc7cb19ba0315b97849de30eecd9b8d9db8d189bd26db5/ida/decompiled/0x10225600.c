int __cdecl sub_10225600(int a1, unsigned int a2, unsigned int a3, char a4)
{
  char *i; // [esp+8h] [ebp-8h]

  if ( a3 < a2 )
  {
    for ( i = (char *)(a3 + a1); (unsigned int)i < a2 + a1; ++i )
    {
      if ( *i != a4 )
        return (int)&i[-a1];
    }
  }
  return -1;
}
