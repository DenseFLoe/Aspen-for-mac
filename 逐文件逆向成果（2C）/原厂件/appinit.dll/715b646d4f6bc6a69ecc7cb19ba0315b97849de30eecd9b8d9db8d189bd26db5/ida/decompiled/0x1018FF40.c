int __cdecl sub_1018FF40(int a1, int *a2)
{
  int v2; // esi
  int result; // eax

  v2 = *a2;
  if ( a1 == 1 )
  {
    result = (int)sub_10167430();
    *(_DWORD *)(v2 + 24) = result;
    if ( result != 0 )
    {
      sub_10141FD0(result, 1);
      *(_DWORD *)(v2 + 20) = 0;
      return 1;
    }
  }
  else
  {
    if ( a1 == 3 )
    {
      sub_100F60F0(*(void ***)(v2 + 20));
      sub_10167410(*(void **)(v2 + 24));
    }
    return 1;
  }
  return result;
}
