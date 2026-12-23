int __cdecl sub_100B2B01(int a1, _DWORD *Buf, unsigned int a3, int *a4)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v9; // [esp-8h] [ebp-14h]

  if ( a1 == 0 || *(_DWORD *)a1 == 0 || Buf == nullptr || a4 == nullptr || a3 < 0x28 || a3 - 40 < *(_DWORD *)(a1 + 52) )
    return 3501;
  v9 = *a4;
  v4 = _fileno(*(FILE **)a1);
  if ( _lseek(v4, v9, 0) < 0 )
    return 3504;
  if ( Buf[7] == -1 )
    v6 = sub_100B3604(*(FILE **)a1, a1 + 16, 16, (void *)(a1 + 32), 8u, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 52));
  else
    v6 = sub_100B2531(a1, Buf, Buf + 10);
  v5 = v6;
  v7 = _fileno(*(FILE **)a1);
  *a4 = _tell(v7);
  return v5;
}
