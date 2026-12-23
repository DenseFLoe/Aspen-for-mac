int __cdecl sub_10148AF0(int a1, int a2, int a3)
{
  int result; // eax

  if ( a3 < 0 )
    return 0;
  result = sub_10148D30(a1, a2, a3, &a3);
  if ( result > 0 )
    return a3;
  return result;
}
