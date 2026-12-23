int __cdecl sub_100B1BBC(int a1, int a2)
{
  int result; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _BYTE DstBuf[40]; // [esp+10h] [ebp-28h] BYREF

  if ( a1 == 0 || *(_DWORD *)a1 == 0 || a2 < 0 )
    return 3501;
  if ( a2 == 0 )
    return 0;
  v3 = _fileno(*(FILE **)a1);
  if ( _lseek(v3, -40, 2) < 0 )
    return 3503;
  v4 = _fileno(*(FILE **)a1);
  if ( _read(v4, DstBuf, 0x28u) != 40 )
    return 3503;
  v5 = _fileno(*(FILE **)a1);
  if ( _lseek(v5, -40, 2) < 0 )
    return 3504;
  v6 = 0;
  v7 = a1 + 16;
  while ( 1 )
  {
    result = sub_100B3604(*(FILE **)a1, v7, 16, (void *)(a1 + 32), 8u, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 52));
    if ( result != 0 )
      break;
    ++v6;
    v7 = a1 + 16;
    if ( v6 >= a2 )
    {
      v8 = _fileno(*(FILE **)a1);
      if ( _write(v8, DstBuf, 0x28u) != 40 )
        return 3504;
      v9 = _fileno(*(FILE **)a1);
      _lseek(v9, 0, 1);
      *(_DWORD *)(a1 + 8) += a2;
      return 0;
    }
  }
  return result;
}
