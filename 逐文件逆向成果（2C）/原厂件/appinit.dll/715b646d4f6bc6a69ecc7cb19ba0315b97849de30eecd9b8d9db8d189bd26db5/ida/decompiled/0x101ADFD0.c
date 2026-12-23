int __cdecl sub_101ADFD0(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // eax

  if ( sub_10165450(a1, a2) != 0 || sub_101535C0(a2[3]) )
    return 1;
  result = sub_10165530(a1, a2, a3);
  if ( result != 0 )
    return sub_101AE9D0(a2[3], a2[2], a2[3]);
  return result;
}
