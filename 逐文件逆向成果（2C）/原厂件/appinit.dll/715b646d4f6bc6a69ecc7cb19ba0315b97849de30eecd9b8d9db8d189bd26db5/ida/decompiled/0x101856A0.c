int __cdecl sub_101856A0(int **a1, int **a2, _DWORD *a3)
{
  int result; // eax

  result = sub_1015C810(a1, a2);
  if ( result != 0 )
  {
    if ( sub_10153220(a1, a3) < 0 )
      return 1;
    else
      return sub_10187BC0(a1, a1, a3);
  }
  return result;
}
