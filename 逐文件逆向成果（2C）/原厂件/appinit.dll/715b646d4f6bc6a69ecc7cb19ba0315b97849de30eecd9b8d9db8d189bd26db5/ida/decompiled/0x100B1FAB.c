int __cdecl sub_100B1FAB(int a1, int a2, void *Buf, void *Src, unsigned int a5)
{
  unsigned int v6; // edx
  int v8; // eax
  int v9; // [esp-8h] [ebp-Ch]

  if ( a1 == 0 || *(_DWORD *)a1 == 0 || a2 < 0 )
    return 3501;
  if ( Src == nullptr )
    a5 = 0;
  v6 = *(_DWORD *)(a1 + 52);
  if ( a5 < v6 )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
    return 3608;
  v9 = *(_DWORD *)(a1 + 12) + a2 * (v6 + 40);
  v8 = _fileno(*(FILE **)a1);
  if ( _lseek(v8, v9, 0) >= 0 )
    return sub_100B2531(a1, Buf, Src);
  else
    return 3504;
}
