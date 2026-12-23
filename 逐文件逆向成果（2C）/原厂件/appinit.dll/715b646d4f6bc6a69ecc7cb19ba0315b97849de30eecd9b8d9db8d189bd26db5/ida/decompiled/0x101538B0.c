int __cdecl sub_101538B0(int a1, int a2)
{
  int result; // eax
  _DWORD *v3; // eax

  if ( *(int *)(a1 + 8) < 1 )
    result = sub_10153C10(a1, 1);
  else
    result = a1;
  if ( result != 0 )
  {
    v3 = *(_DWORD **)a1;
    *(_DWORD *)(a1 + 12) = 0;
    *v3 = a2;
    *(_DWORD *)(a1 + 4) = a2 != 0;
    return 1;
  }
  return result;
}
