int __cdecl sub_101574C0(int a1, int a2, int a3, int a4)
{
  int result; // eax

  if ( a1 == 0 )
    return 0;
  if ( a3 == -1 || *(_DWORD *)(a1 + 4) != 0 || (result = sub_101572F0(), *(_DWORD *)(a1 + 4) = result, result != 0) )
  {
    sub_1015AC20(*(void **)a1);
    *(_DWORD *)a1 = a2;
    if ( a3 != 0 )
    {
      if ( a3 == -1 )
      {
        sub_101572D0(*(_DWORD *)(a1 + 4));
        *(_DWORD *)(a1 + 4) = 0;
        return 1;
      }
      sub_1015AB00(*(_DWORD *)(a1 + 4), a3, a4);
    }
    return 1;
  }
  return result;
}
