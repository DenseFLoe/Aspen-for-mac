int __cdecl sub_1008979D(int a1, int a2, int a3)
{
  int result; // eax

  if ( a2 == 0 || (result = sub_10061194(a1, 0, *(_DWORD **)(a2 + 100), a3)) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  else
  {
    ++*(_DWORD *)(a2 + 116);
  }
  return result;
}
