int __cdecl sub_10147D40(int *a1, int a2)
{
  if ( a1 != nullptr && a2 >= 0 && a2 < *a1 )
    return *(_DWORD *)(a1[1] + 4 * a2);
  else
    return 0;
}
