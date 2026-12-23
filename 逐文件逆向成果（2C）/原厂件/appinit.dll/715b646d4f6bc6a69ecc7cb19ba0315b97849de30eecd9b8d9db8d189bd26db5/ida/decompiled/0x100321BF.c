int __cdecl sub_100321BF(int a1, int a2, int a3, int a4)
{
  int result; // eax

  result = sub_10032690(a1);
  if ( result == 0 )
  {
    *(_DWORD *)(a1 + 264) = sub_100321F0;
    return sub_100321F0(a1, a2, a3, a4);
  }
  return result;
}
