int __cdecl sub_10185860(int a1, int a2, int a3, int a4)
{
  int result; // eax

  result = sub_10187BC0(a1, a2, a3);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(a1 + 12) != 0 )
      return sub_10187B30(a1, a1, a4);
    else
      return 1;
  }
  return result;
}
