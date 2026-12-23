int __cdecl sub_1016D160(int a1, int a2)
{
  int v2; // eax

  if ( a1 == 2 )
  {
    v2 = *(_DWORD *)(*(_DWORD *)a2 + 8);
    if ( v2 != 0 )
      sub_10141B90(*(void **)(v2 + 8), *(_DWORD *)v2);
  }
  return 1;
}
