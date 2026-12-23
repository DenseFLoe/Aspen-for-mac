int __cdecl sub_100B265C(int a1, int a2, void *DstBuf, void *Src, unsigned int a5)
{
  unsigned int v6; // eax
  int result; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // [esp-8h] [ebp-18h]
  unsigned int v12; // [esp-4h] [ebp-14h]

  if ( a1 == 0 || *(_DWORD *)a1 == 0 || a2 < 0 || DstBuf == nullptr )
    return 3501;
  if ( Src == nullptr )
    a5 = 0;
  v6 = *(_DWORD *)(a1 + 52);
  if ( a5 < v6 )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
    return 3510;
  v11 = *(_DWORD *)(a1 + 12) + a2 * (v6 + 40);
  v8 = _fileno(*(FILE **)a1);
  if ( _lseek(v8, v11, 0) < 0 )
    return 3503;
  v9 = _fileno(*(FILE **)a1);
  if ( _read(v9, DstBuf, 0x28u) != 40 )
    return 3503;
  if ( a5 != 0 )
  {
    v12 = *(_DWORD *)(a1 + 52);
    v10 = _fileno(*(FILE **)a1);
    if ( _read(v10, Src, v12) != *(_DWORD *)(a1 + 52) )
      return 3503;
  }
  result = sub_100B32B5(
             *(_DWORD *)(a1 + 44),
             a1 + 16,
             16,
             (void *)(a1 + 32),
             8u,
             DstBuf,
             (int)Src,
             *(_DWORD *)(a1 + 52));
  if ( result == 0 )
    return sub_100B358F(*(_DWORD *)(a1 + 44), DstBuf, Src, *(_DWORD *)(a1 + 52)) != 1 ? 0xDB7 : 0;
  return result;
}
