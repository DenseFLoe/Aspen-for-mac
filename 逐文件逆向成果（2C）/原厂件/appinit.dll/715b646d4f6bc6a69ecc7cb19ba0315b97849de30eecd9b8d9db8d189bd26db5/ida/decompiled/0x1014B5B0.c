int __cdecl sub_1014B5B0(int a1, int *a2)
{
  int result; // eax
  size_t v3; // esi

  if ( a2[33] == -1 )
    return 0;
  result = sub_10167260(*(void **)a1, *a2);
  if ( result != 0 )
  {
    v3 = sub_10141F50(*a2);
    memmove((void *)(a1 + 4), a2 + 1, v3);
    memmove((void *)(a1 + 36), a2 + 9, v3);
    memmove((void *)(a1 + 68), a2 + 17, v3);
    memmove((void *)(a1 + 100), a2 + 25, v3);
    *(_DWORD *)(a1 + 132) = a2[33];
    return 1;
  }
  return result;
}
