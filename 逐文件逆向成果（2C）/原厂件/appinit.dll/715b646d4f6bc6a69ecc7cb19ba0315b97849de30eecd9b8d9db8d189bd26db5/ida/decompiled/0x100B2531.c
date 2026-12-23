int __cdecl sub_100B2531(int a1, _DWORD *Buf, void *Src)
{
  int result; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // [esp-4h] [ebp-Ch]

  Buf[2] = sub_100A9EB7();
  result = sub_100B3161(*(_DWORD *)(a1 + 44), (int)Buf, Src, *(_DWORD *)(a1 + 52), Buf, 8);
  if ( result == 0 )
  {
    result = sub_100B32B5(*(_DWORD *)(a1 + 44), a1 + 16, 16, (void *)(a1 + 32), 8u, Buf, (int)Src, *(_DWORD *)(a1 + 52));
    if ( result == 0 )
    {
      v4 = _fileno(*(FILE **)a1);
      if ( _write(v4, Buf, 0x28u) == 40
        && (*(_DWORD *)(a1 + 52) == 0
         || (v7 = *(_DWORD *)(a1 + 52), v5 = _fileno(*(FILE **)a1), _write(v5, Src, v7) == *(_DWORD *)(a1 + 52))) )
      {
        v6 = _fileno(*(FILE **)a1);
        _lseek(v6, 0, 1);
        return 0;
      }
      else
      {
        return 3504;
      }
    }
  }
  return result;
}
