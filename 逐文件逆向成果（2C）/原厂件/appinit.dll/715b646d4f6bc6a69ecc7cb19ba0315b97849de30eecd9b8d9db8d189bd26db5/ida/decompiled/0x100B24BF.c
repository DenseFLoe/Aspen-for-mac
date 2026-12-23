int __cdecl sub_100B24BF(int a1, int a2)
{
  int v3; // eax
  int v4; // [esp-8h] [ebp-Ch]

  if ( a1 == 0 || *(_DWORD *)a1 == 0 || a2 < 0 )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
    return 3608;
  v4 = *(_DWORD *)(a1 + 12) + a2 * (*(_DWORD *)(a1 + 52) + 40);
  v3 = _fileno(*(FILE **)a1);
  if ( _lseek(v3, v4, 0) >= 0 )
    return sub_100B3604(*(FILE **)a1, a1 + 16, 16, (void *)(a1 + 32), 8u, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 52));
  else
    return 3504;
}
