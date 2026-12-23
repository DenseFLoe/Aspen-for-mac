int __cdecl sub_100B3089(int a1, int a2, void *DstBuf, int a4)
{
  int v5; // eax
  int v6; // eax
  int v7; // [esp-8h] [ebp-Ch]

  if ( a1 == 0 || *(_DWORD *)a1 == 0 || a2 < 0 || DstBuf == nullptr )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
    return 3510;
  v7 = *(_DWORD *)(a1 + 12) + a2 * (*(_DWORD *)(a1 + 52) + 40);
  v5 = _fileno(*(FILE **)a1);
  if ( _lseek(v5, v7, 0) >= 0 && (v6 = _fileno(*(FILE **)a1), _read(v6, DstBuf, 0x28u) == 40) )
    return sub_100B32B5(*(_DWORD *)(a1 + 44), a1 + 16, 16, (void *)(a1 + 32), 8u, DstBuf, a4, *(_DWORD *)(a1 + 52));
  else
    return 3503;
}
